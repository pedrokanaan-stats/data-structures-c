#include <stdio.h>
#include <stdlib.h>

typedef struct no *p_no;

struct no{
    int dado;
    p_no prox;
}


p_no CriarListaCabeca(){
    p_no cabeca = malloc(sizeof(struct(no)));
    cabeca->dado = -1;
    cabeca->prox = cabeca;
    return cabeca;
}


//Inserir: O(1)
p_no InserirElemento(p_no lista, int valor){
    p_no novo = malloc(sizeof(struct(no)));
    novo->dado = valor;
    novo->prox = lista->prox;
    lista->prox = novo;

    return lista;
}



//Imprimir: O(n)
void ImprimirLista(p_no lista){
    p_no atual = lista->prox;

    while (atual != lista){
        printf("%d", lista->dado);
        atual = atual->prox;    
    }
}


//Remover: O(n)
p_no RemoverElemento(p_no lista, p_no no){
    p_no anterior;

    for (anterior = no->prox; anterior->prox !=no; anterior = anterior->prox){
        ant->prox = no->prox;
        free(no)    
    }
    return lista
}
