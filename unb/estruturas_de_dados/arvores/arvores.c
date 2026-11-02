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


//ÁRVORE DE BUSCA


//BUSCAR
p_no Buscar(p_no raiz, int x){
    if (raiz == NULL || raiz->dado = x){
        return raiz;
    }

    if (x < raiz->dado){
        return Buscar(raiz->esq, x);
    }
    else{
        return Buscar(raiz->dir, x);
    }
}

//INSERIR
p_no Inserir(p_no raiz, int x){
    if (raiz == NULL){
        p_no novo = malloc(sizeof(struct no));
        novo->dado = x;
        novo->esq = NULL;
        novo->dir = NULL; 
        return novo;  
    }

    if (x < raiz->dado){
        raiz->esq = Inserir(raiz->esq, x);
    }
    else{
        raiz->dir = Inserir(raiz->dir, x);
    }

    return raiz;
}

//MINIMO
p_no Minimo(p_no raiz){

    if (raiz == NULL) {
        return NULL;
    }

    if (raiz->esq != NULL){
        return Minimo(raiz->esq);    
    }
    
    return raiz;
}

//MÁXIMO
p_no Maximo(p_no raiz){

    if (raiz == NULL) {
        return NULL;
    }

    if (raiz->dir != NULL){
        return Maximo(raiz->dir);    
    }
    
    return raiz;
}

//SUCESSOR
p_no sucessor(p_no x) {
    if (x->dir != NULL)
        return minimo(x->dir);
    else
        return ancestral_a_direita(x);
}

p_no ancestral_a_direita(p_no x) {
    if (x == NULL)
        return NULL;
    if (x->pai == NULL || x->pai ->esq == x)
        return x->pai;
    else
        return ancestral_a_direita(x->pai);
}

//REMOÇÃO

