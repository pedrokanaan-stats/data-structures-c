#include <stdio.h>
#include <stdlib.h>
#include <vet.h>

//CRIAR VETOR

p_vetor criarVetorVazio(int  capacidade)
{
    p_vetor v = malloc(sizeof(struct vetor));    //Aloca o struct
    v->dados = malloc(capacidade * sizeof(int)); //Aloca o vetor de dados
    v->capacidade = capacidade; //Capacidade
    v->n = 0;
    
    return v;
}


//DESTRUIR VETOR

void destruirVetor(p_vetor v)
{
    free(v->dados); //Libera o vetor de dados
    free(v);    //Libera o struct
}


//ADICIONAR ELEMENTO

void adicionarElemento(p_vetor v, int valor)
{
    v->dados[v->n] = valor; //O(1)
    v->n++;
}


//REMOVER ELEMENTO NA POSICAO

void removerElementoPosicao(p_vetor v, int posicao)
{
    v->dados[posicao] = v->dados[v->n-1];   //Troca o elemento da posicao com o ultimo e diminui o tamanho do vetor: O(1)
    v->n--;
}


//BUSCAR ELEMENTO

int buscar(p_vetor v, int valor)
{
    for (int i = 0; i < v->n; i++)  //O(n)
    {
        if (v->dados[i] == valor)
        {
            return i;
        }
    }
    return -1;
}


//IMPRIMIR VETOR

void imprimir(p_vetor v)
{
    for(int i = 0; i < v->n, i++)
    {
        printf("%d", v->dados[i])
    }
}
