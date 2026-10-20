#include <stdio.h>
#include <stdlib.h>

//GUERRA

//Remover no fim de vetor dinâmico

p_vetor RemoverFim(p_vetor v){
    if(v->n == v->capacidade/4){
        int *temp = v->dados;
        v->capacidade /= 2;
        v->dados = malloc(v->capacidade*sizeof(int));
    }

    for(int i = 0; i < v->n; i++){
        v->dados[i] = temp[i];    
    }
    
    free(temp);
    
    v->n--;
}
