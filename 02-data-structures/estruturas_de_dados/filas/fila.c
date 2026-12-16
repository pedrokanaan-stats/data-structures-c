#include <stdio.h>
#include <stdlib.h>


//IMPLEMENTAÇÃO COM LISTA SIMPLESMENTE LIGADA


p_fila CriarFila(){
    p_fila *f = malloc(sizeof(struct fila));

    f->inicio = NULL;
    f->fim = NULL;

    return f;
}


//INSERIR NO FINAL: O(1)
p_fila InserirFinal(p_fila f, int valor){
    p_no novo = malloc(sizeof(struct no));
    novo->dado = valor;
    novo->prox = NULL;

    if (fila->inicio = NULL){
        f->inicio = novo;
        f->fim = novo;    
    }
    else{
    f->fim->prox = novo;
    f->fim = novo;
    }

    return f;
}


//REMOVER INICIO: O(1)
int RemoverInicio(p_fila f){
    p_no primeiro = f->inicio;
    
    int dadoPrimeiro = primeiro->dado;

    f->inicio = f->inicio->prox;

    if (f->inicio == NULL){
        f->fim = NULL;    
    }

    free(primeiro);

    return dadoPrimeiro;
}


//DESTRUIR FILA: O(n)
void DestruirFila(p_fila f){
    p_no atual = f->inicio;

    while(atual->inicio != NULL){
        p_no proximo = atual->prox;
        free(atual);
        atual = proximo;
    }

    free(f);
}



//IMPLEMENTAÇÃO COM VETORES


//CRIAR A FILA
p_fila CirarFIla(){
    p_fila f = malloc(sizeof(struct fila));
    f->dados = malloc(sizeof(int));
    f->n = 0;
    f->capacidade = capacidade;
    f->inicio = 0;
    f->fim = 0;

    return f;
}


//ENFILEIRAR (INSERIR NO FIM): O(1)
p_fila InserirFim(p_fila f, int x){   
    f->dados[f->fim] = x;
    f->fim = (f->fim + 1) % f->capacidade;

    f->n++;

    return f;
}


//DESENFILEIRAR (REMOVER NO INICIO): O(1)
int RemoverInicio(p_fila f){
    int valor = f->dados[f->inicio];
    
    f->inicio = (f->inicio + 1) % f->capacidade;
    f->n--;

    return valor;
}












