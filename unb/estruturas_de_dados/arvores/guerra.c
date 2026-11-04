#include <stdlib.h>
#include <stdio.h>


//1: ÁRVORES BINÁRIAS


//PROCURAR NÓ
p_no Busca(p_no raiz, int x){
    if (raiz == NULL || raiz->dado == x){
        return raiz;
    }

    p_no no_esq = Busca(raiz->esq, x);
    if (no_esq != NULL){
        return no_esq;
    }

    return Busca(raiz->dir, x);
}

//NUMERO NÓS
int ContagemNo(p_no raiz){
    if (raiz == NULL){
        return 0;
    }

    return 1 + ContagemNo(raiz->esq) + ContagemNo(raiz->dir);
}

//ALTURA
int Altura(p_no raiz){
    if (raiz == NULL){
        return 0;
    }    

    int contagem_esq = Altura(raiz->esq);
    int contagem_dir = Altura(raiz->dir);

    if (contagem_esq > contagem_dir){
        return contagem_esq + 1;
    }
    else{
        return contagem_dir + 1;
    }
}

//PRÉ ORDEM
void PreOrdem(p_no raiz){
    if (raiz != NULL){
        printf("%d", raiz->dado);
        PreOrdem(raiz->esq);
        PreOrdem(raiz->dir);
    }
}

//PÓS ORDEM
void PosOrdem(p_no raiz){
    if (raiz != NULL){
        PosOrdem(raiz->esq);
        PosOrdem(raiz->dir);
        printf("%d", raiz->dado);
    }
}

//IN ORDEM
void InOrdem(p_no raiz){
    if (raiz != NULL){
        InOrdem(raiz->esq);
        printf("%d", raiz->dado);
        InOrdem(raiz->dir);
    }
}


//2: ÁRVORES BINÁRIAS DE BUSCA (ABB)


//BUSCAR
p_no Buscar(p_no raiz, int x){
    if (raiz == NULL || raiz->dado == x){
        return raiz;
    }

    if (x < raiz->dado){
        return Buscar(raiz->esq, x);    
    }
    else{
        return Buscar(raiz->dir, x);    
    }
}

//MINIMO
p_no Minimo(p_no raiz){
    if (raiz == NULL || raiz->esq == NULL){
        return raiz;
    }

    return Minimo(raiz->esq);
}

//MAXIMO
p_no Maximo(p_no raiz){
    if (raiz == NULL || raiz->dir == NULL){
        return raiz;
    }

    return Maximo(raiz->dir);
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
        raiz->esq = Inserir(raiz->esq);
    }
    else{
        raiz->dir = Inserir(raiz->dir);    
    }

    return raiz;
}

//REMOVER



//3: BALANCEAMENTO


//ROTAÇÃO PARA A ESQUERDA
p_no RotacaoEsquerda(p_no raiz){
    p_no x = raiz->dir;
    raiz->dir = x->esq;
    x->esq = raiz;
    return x;
}

//ROTAÇÃO PARA A DIREITA
p_no RotacaoDireita(p_no raiz){
    p_no x = raiz->esq;
    raiz->esq = x->dir;
    x->dir = raiz;
    return x;
}   
