#include <stdio.h>
#include <stdlib.h>

//VETOR DINÂMICO


//INSERIR NO FINAL: O(n)
p_vetor InserirFim(p_vetor v, int valor){
    if(v->n == v->capacidade){
        int *temp = v->dados;
        v->capacidade*=2;
        
        v->dados = malloc(v->capacidade*sizeof(int));
        
        for (int i = 0; i < v->n; i++){
            v->dados[i] = temp[i];        
        }   

        free(temp);
    }

    v->dados[v->n] = valor;
    v->n++;
    return v;
}


//REMOVER NO FINAL: O(n)
int RemoverFim(p_vetor v){
    int elementoFinal = v->dados[v->n-1];
    v->n--;

    if(v->n >0 && v->n == v->capacidade/4){
        int *temp = v->dados;
        v->capacidade/=2;
        v->dados = malloc(v->capacidade*sizeof(int));
        
        for (int i = 0; i < v->n; i++){
            v->dados[i] = temp[i]  ;      
        }    
        
        free(temp);
    }

    return elementoFinal;
}


//LISTA SIMPLESMENTE LIGADA


//INSERIR NO INICIO: O(1)
p_no InserirInicio(p_no lista, int valor){
    p_no novo = malloc(sizeof(struct(no)));
    novo->dado = valor;
    novo->prox = lista;

    return novo;
    
}


//REMOVER NO INICIO: O(1)
p_no RemoverInicio(p_no lista){
    if (lista == NULL){
        return NULL;    
    }

    p_no no = lista->prox;
    free(lista);
    return no;
}


//INSERIR NO FIM: O(n)
p_no InserirFim(p_no lista, int valor){

    p_no novo = malloc(sizeof(struct(no)));
    novo->dado = valor;
    novo->prox = NULL;

    if (lista == NULL){
        return novo;    
    }

    p_no atual = lista;

    while(atual->prox != NULL){
        atual = atual->prox;    
    }

   atual->prox = novo;

    return lista;
}



//LISTA CIRCULAR COM CABEÇA


//CRIAR LISTA
p_no CriarListaCircular(){
    p_no cabeca = malloc(sizeof(struct no));
    cabeca->dado= 0;
    cabeca->prox = cabeca;  
    return cabeca;  
}



//INSERIR NO INICIO: O(1)
p_no InserirInicio(p_no lista, int valor){
    p_no novo = malloc(sizeof(struct no));
    novo->dado = valor;
    novo->prox = lista->prox;
    lista->prox = novo;
    return lista;
}


//IMPRIMIR: O(n)
void ImprimirLista(p_no lista){
    p_no atual = lista->prox;
    
    while (atual != lista){
        printf("%d", atual->dado);
        atual = atual->prox;    
    }
}


//REMOVER NÓ: O(n)
p_no RemoverNo(p_no lista, p_no no){
    
    p_no anterior = lista;

    while(anterior->prox != no){
        anterior = anterior->prox;    
    }

    anterior->prox = no->prox;
    free(no)

    return lista;
}


//LISTA DUPLAMENTE LIGADA COM CABEÇA


//INSERIR NO INICIO: O(1)
p_no InserirInicio(p_no lista, int valor){
    p_no novo = malloc(sizeof(struct no));
    novo->dado = valor;

    novo->prox = lista->prox;
    novo->ant = lista;

    lista->prox->ant = novo;
    
    lista->prox = novo;

    return lista;
}


//REMOVER NÓ: O(1)
p_no RemoverNo(p_no lista, p_no no){
    no->ant->prox = no->prox;
    no->prox->ant = no->ant;

    free(no);

    return lista;
}









