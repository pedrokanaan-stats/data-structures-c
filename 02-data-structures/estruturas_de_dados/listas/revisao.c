#include <stdio.h>
#include <stdlib.h>

//INTERFACE

typedef struct no *p_no;

struct no{
    int dado;
    p_no prox;
};


//EXERCICIOS


//1: INVERTER LISTA LIGADA

p_no InverterLista(p_no lista){

    if (lista == NULL || lista->prox == NULL){

        return lista;
    }
    else{

        p_no anterior = NULL;
        p_no atual = lista;
        p_no proximo;

        while (proximo != NULL){
            
            proximo = atual->prox;
            atual->prox = anterior;
            anterior = atual;
            atual = proximo;
               
        }

    return anterior;
        
    }
}



//2: REMOVER DUPLICATAS

p_no RemoverDuplicatas(p_no lista){
    
    p_no atual = lista;

    while (atual != NULL){
        
        p_no comparador = atual;

        while (comparador->prox != NULL){
            
            if (comparador->prox->dado = atual->dado){
            
                p_no duplicata = comparador->prox;
                comparador->prox = duplicata->prox;
                free(duplicata)                
                        
            }   
            else{
            
                comparador->comparador->prox;    
                
            }     
                    
        }

        atual = atual->prox;
    
    }

    return lista;

}

