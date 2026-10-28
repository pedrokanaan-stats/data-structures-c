#include <stdio.h>
#include <stdlib.h>

//IMPLEMENTAÇÃO COM VETOR

typedef struct pilha *p_pilha;
struct pilha{
    int *v;
    int topo;
    int capacidade;
}

//CRIAR PILHA
p_pilha CriarPilha(int capacidade){
    p_pilha p = malloc(sizeof(struct pilha));
    p->v = malloc(capacidade*sizeof(int));
    p->topo = 0;
    p->capacidade = capacidade;
    return p;
}

//EMPILHAR
void Empilhar(p_pilha p, int x){
    p->v[p->topo] = x;
    p->topo++;
}

//DESEMPILHAR
int Desempilhar(p_pilha p){
    p->topo--;
    return p->v[p->topo];
}


//IMPLEMENTAÇÃO COM LISTA LIGADA

typedef struct pilha *p_pilha;
struct pilha{
    p_no topo;
}

//CRIAR PILHA
p_pilha CriarPilha(){
    p_pilha p = malloc(sizeof(struct pilha));
    p->topo = NULL;
    return p;
}

//EMPILHAR
void Empilhar(p_pilha p, int x){
    p_no novo = malloc(sizeof(struct no));
    novo->dado = x;
    novo->prox = p->topo;
    p->topo = novo;
}

//DESEMPILHAR
int Desempilhar(p_pilha p){
    p_no removido = p->topo;
    int valor = removido->dado;
    p->topo = removido->prox;
    free(removido);
    return valor;
}

//INVERTENDO UMA PILHA

void Inverter(p_pilha p){
    while (p!=)
}
