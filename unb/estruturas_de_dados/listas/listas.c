#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

struct no{
    int dado;
    p_no prox;
};

p_no CriarLista(){
    return NULL;
}


void DestruirLista(p_no lista){
    if (lista != NULL){
        DestruirLista(lista->prox);
        free(lista);
    }
}


p_no AdicionarElementoInicio(p_no lista, int elemento){   //Inserção: O(1)
    p_no novo = malloc(sizeof(struct no));
    novo->dado = elemento;
    novo->prox = lista;
    return novo;
}


p_no InserirElementoFim(p_no lista, int elemento){
    if (lista == NULL){
        p_no novo = malloc(sizeof(struct no));
        novo->dado = elemento;
        novo->prox = NULL;
    }

    lista->prox = InserirElementoFim(lista->prox, elemento);    

    return lista;
}


p_no RemoverElementoInicio(p_no lista){
    if (lista == NULL){
        return NULL;    
    }

    p_no proximo = lista->prox;
    free(lista);
    return proximo;
}
