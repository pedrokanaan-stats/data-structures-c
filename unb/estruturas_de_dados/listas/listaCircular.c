#include <stdio.h>
#include <stdlib.h>

typedef struct no *p_no;

struct no{
    int dado;
    p_no prox;
}


//Criar lista circular vazia
p_no CriarLista(){
    return NULL;
}

//Inserindo: O(1)
p_no InserirCircular(p_no lista, int valor){
    p_no novo = malloc(sizeof(struct no));
    novo->dado = valor;

    if (lista == NULL){
        novo->prox = novo;
        lista = novo;    
    }
    else{
        novo->prox = lista->prox;
        lista->prox = novo;    
    }

    return lista;
}


//Remoção: O(n)
p_no RemoverCircular(p_no lista, p_no no){
    if (lista == NULL){
        return NULL;    
    }

    if (lista->prox = lista){
        free(lista);
        return NULL;     
    }

    p_no anterior;

    for(anterior = no->prox, anterior->prox != no, anterior = anterior->prox){
        anterior->prox = no->prox;
        if(lista == no){
            lista = anterior;        
        }    
    }

    free(no);
    return lista;
}


