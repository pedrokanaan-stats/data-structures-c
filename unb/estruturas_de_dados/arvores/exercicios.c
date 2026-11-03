#include <stdio.h>
#include <stdlib.h>

//Escreva uma função que calcula o número de folhas em uma árvore dada.
int NumeroFolhas(p_no raiz){
    if (raiz == NULL){
        return 0;
    }
    
    if (raiz->esq != NULL && raiz->dir != NULL){
        return 1;   
    }

    return NumeroFolhas(raiz->esq) + NumeroFolhas(raiz->dir);
}

//Escreva uma função recursiva que apaga todas as folhas de uma árvore que tenham a chave igual a um valor dado.
p_no RemoverFolha(p_no raiz, int x){
    if (raiz == NULL){
        return raiz;    
    }

    if (raiz->esq == NULL && raiz->dir == NULL && raiz->dado == x){
        free(raiz);
        return NULL;    
    }

    raiz->esq = RemoverFOlha(raiz->esq, x);
    raiz->dir = RemoverFOlha(raiz->dir, x);

    return raiz;
}

//Escreva uma função que compara se duas árvores binárias são iguais.
int Compara(p_no raiz_1, p_no raiz_2){
    if (raiz_1 == NULL && raiz_2 == NULL){
        return 1;    
    }
    if (raiz_1 == NULL || raiz_2 == NULL){
        return 0;    
    }

    return raiz_1->dado == raiz_2->dado + Compara(raiz_1->esq, raiz_2->esq) + Compara(raiz_1->dir, raiz_2->dir);
}

//Escreva uma função que conta quantos nós na árvore têm valor par.
int Par(p_no raiz){
    if (raiz == NULL){
        return 0;
    }

    if (raiz->dado % 2 == 0){
        int sou_par = 1;    
    }
    else{
        int sou_par = 0;    
    }

    return sou_par + Par(raiz->esq) + Par(raiz->dir);
}

//Escreva uma função que retorna a soma de todos os valores (dado) da árvore.
int Soma(p_no raiz){
    if (raiz == NULL){
        return 0;    
    }

    soma = raiz->dado;
    
    return soma + Soma(raiz->esq) + Soma(raiz->dir);
}

//Escreva uma função que retorna quantos nós na árvore possuem valor ímpar.
int Impar(p_no raiz){
    if (raiz == NULL){
        return 0;    
    }

    if (raiz->dado % 2 == 0){
        int sou_impar = 0;
    }
    else{
        int sou_impar = 1;    
    }

    return sou_impar + Impar(raiz->esq) + Impar(raiz->dir);
}
