#include <stdio.h>
#include <stdlib.h>

typedef struct no *p_no;

struct no{
    int dado;
    p_no prox;
    p_no ant;
}


p_no CriarListaDupla(){
    p_no cabeca = malloc(sizeof(struct(no)));
    cabeca->prox = cabeca;
    cabeca->ant = cabeca;
    return cabeca;
}


//Inserir: O(1)
p_no InserirInicio(p_no lista, int valor){
    p_no novo = malloc(sizeof(struct(no)));
    novo->dado = valor;
    novo->prox = lista->prox;

    lista->prox->ant = novo;
    lista->prox = novo;

    return lista;
}


//Remover: O(1)
p_no RemoverNo(p_no lista, p_no no){
    no->ant->prox = no->prox;
    no->prox->ant = no->ant;

    free(no);

    return lista;
}

