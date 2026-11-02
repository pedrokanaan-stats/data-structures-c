#include <stdio.h>
#include <stdlib.h>

//INTERFACE
typedef struct no *p_no;
struct no{
    int dado;
    p_no esq, dir;
}


//IMPLEMENTAÇÃO

//CRIAR ARVORE
p_no CriarArvore(int x, p_no esq, p_no dir){
    p_no r = malloc(sizeof(struct no));
    r->dado = x;
    r->esq = esq;
    r->dir = dir;
    return r;
}

//PROCUAR NO
p_no procurarNo(p_no raiz, int x){
    if (raiz->dado == x || raiz == NULL){
        return raiz;
    }
    p_no esq = procurarNo(raiz->esq, x);
    if (esq != NULL){
        return esq;
    }
    
    return procurarNo(raiz->dir, x);
}

//NUMERO DE NÓS

int NumeroNos(p_no raiz, int x){
    if (raiz == NULL){
        return 0;    
    }

    return NumeroNos(raiz->esq, x) + NumeroNos(raiz->dir, x) + 1;
}

//ALTURA DA ÁRVORE

int AlturaArvore(p_no raiz){
    if (raiz == NULL){
        return 0;    
    }
    
    int altura_esq = AlturaArvore(raiz->esq);
    int altura_dir = AlturaArvore(raiz->dir);

    if (altura_esq > altura_dir){
        return altura_esq + 1;    
    }
    else{
        return altura_dir + 1;    
    }
}


//PERCORRENDO A ÁRVORE

//PRÉ-ORDEM
void PreOrdem(p_no raiz){
    if (raiz != NULL){
        printf("%d", raiz->dado);
        PreOrdem(raiz->esq);
        PreOrdem(raiz->dir);
    }
}

//PÓS-ORDEM
void PosOrdem(p_no raiz){
    if (raiz != NULL){
        PosOrdem(raiz->esq);
        PosOrdem(raiz->dir);
        printf("%d", raiz->dado);    
    }
}

//IN-ORDEM
void InOrdem(p_no raiz){
    if (raiz != NULL){
        InOrdem(raiz->esq);
        printf("%d", raiz->dado);
        InOrdem(raiz->dir);    
    }
}


//EXERCÍCIOS


//Escreva uma função que calcula o número de folhas em uma árvore dada.
int NumeroFolhas(p_no raiz){
    if (raiz == NULL){
        return 0;    
    }
    
    if (raiz->esq == NULL && raiz->dir == NULL){
        return 1;    
    }

    return NumeroFolhas(raiz->esq) + NumeroFOlhas(raiz->dir);
}

//Escreva uma função recursiva que apaga todas as folhas de uma árvore que tenham a chave igual a um valor dado.
p_no ApagaFolha(p_no raiz, int x){
    if (raiz == NULL){
        return raiz;    
    }

    if (raiz->esq == NULL & raiz->dir == NULL && raiz->dado == x){
        free(raiz);
        return NULL;    
    }

    raiz->esq = ApagaFolha(raiz->esq, x);
    raiz->dir = ApagaFolha(raiz->dir, x);
    return raiz;
}

//Escreva uma função que compara se duas árvores binárias são iguais.
int iguais(p_no arvore1 , p_no arvore2) {
     if (arvore1 == NULL && arvore2 == NULL)
     return 1;
     if (arvore1 == NULL || arvore2 == NULL)
     return 0;
     return arvore1 ->dado == arvore2 ->dado &&
     iguais(arvore1 ->esq , arvore2 ->esq) &&
     iguais(arvore1 ->dir , arvore2 ->dir);
}
