#include <stdio.h>
#include <stdlib.h>

//INTERFACE FILAS COM LISTA LIGADA
typedef struct no *p_no;
struct no{
    int dado;
    p_no prox;
}

typedef struct fila *p_fila;
struct fila{
    p_no inicio;
    p_no fim;
}


//CRIAR LISTA
p_fila CriarFila(){
    p_fila f = malloc(sizeof(struct fila));
    f->inicio = NULL;
    f->fim = NULL;

    return f;
}

//INSERIR NO FINAL: O(1)
p_fila InserirFim(p_fila f, int x){
    p_no novo = malloc(sizeof(no));
    novo->dado = x;
    novo->prox = NULL;

    if(f->inicio == NULL){
        f->inicio = novo;
        f->fim = novo;    
    }
    else{
        f->fim->prox = novo;
        f->fim = novo;
    }

    return f;
}


//REMOVER NO COMECO: O(1)
int RemoverComeco(p_fila f){
    p_no primeiro = f->inicio;

    int valor = primeiro->dado;
    
    f->inicio = f->inicio->prox;

    if(f->inicio == NULL){
        f->fim = NULL;    
    }
    
    free(primeiro);

    return valor;
}


//DESTRUIR LISTA: O(n)
void DestruirFila(p_fila f){
    p_no atual = f->inicio;
    
    while (f->inicio != NULL){
        p_no proximo = atual->prox;
        free(atual);
        atual = proximo;
    }

    free(f);
}


//INTERFACE COM VETOR CIRCULAR
typedef struct fila{
    int *dados;
    int capacidade;
    int n;
    int inicio;
    int fim;
} fila;


//ENFILEIRAR: O(1)
p_fila Enfileirar(p_fila, int x){
    p_no novo = malloc(sizeof(struct no));
    novo->dado = x;
    novo
}
