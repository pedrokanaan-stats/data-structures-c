#include <stdio.h>
#include <stdlib.h>

//Escreva uma função que calcula o número de folhas em uma árvore dada.
int NumeroFolhas(p_no raiz){
    if (raiz == NULL){
        return 0;
    }
    
    if (raiz->esq != NULL && raiz->dir != NULL){
        return 1;   
    }

    return NumeroFolhas(raiz->esq) + NumeroFolhas(raiz->dir);
}

//Escreva uma função recursiva que apaga todas as folhas de uma árvore que tenham a chave igual a um valor dado.
p_no RemoverFolha(p_no raiz, int x){
    if (raiz == NULL){
        return raiz;    
    }

    if (raiz->esq == NULL && raiz->dir == NULL && raiz->dado == x){
        free(raiz);
        return NULL;    
    }

    raiz->esq = RemoverFOlha(raiz->esq, x);
    raiz->dir = RemoverFOlha(raiz->dir, x);

    return raiz;
}

//Escreva uma função que compara se duas árvores binárias são iguais.
int Compara(p_no raiz_1, p_no raiz_2){
    if (raiz_1 == NULL && raiz_2 == NULL){
        return 1;    
    }
    if (raiz_1 == NULL || raiz_2 == NULL){
        return 0;    
    }

    return raiz_1->dado == raiz_2->dado + Compara(raiz_1->esq, raiz_2->esq) + Compara(raiz_1->dir, raiz_2->dir);
}

//Escreva uma função que conta quantos nós na árvore têm valor par.
int Par(p_no raiz){
    if (raiz == NULL){
        return 0;
    }

    if (raiz->dado % 2 == 0){
        int sou_par = 1;    
    }
    else{
        int sou_par = 0;    
    }

    return sou_par + Par(raiz->esq) + Par(raiz->dir);
}

//Escreva uma função que retorna a soma de todos os valores (dado) da árvore.
int Soma(p_no raiz){
    if (raiz == NULL){
        return 0;    
    }

    soma = raiz->dado;
    
    return soma + Soma(raiz->esq) + Soma(raiz->dir);
}

//Escreva uma função que retorna quantos nós na árvore possuem valor ímpar.
int Impar(p_no raiz){
    if (raiz == NULL){
        return 0;    
    }

    int sou_impar;
    if (raiz->dado % 2 == 0){
        sou_impar = 0;
    }
    else{
        sou_impar = 1;    
    }

    return sou_impar + Impar(raiz->esq) + Impar(raiz->dir);
}

//Escreva uma função que retorna o maior valor (dado) presente na árvore. (Dica: você vai precisar comparar o valor do nó atual com os valores dos filhos).
int Maior(p_no raiz){
    if (raiz == NULL){
        return 0;
    }

    int esq_maior = Maior(raiz->esq);
    int dir_maior = Maior(raiz->dir);
    int maior = raiz->dado;

    if (esq_maior > maior){
        maior = esq_maior;
    }
    
    if (dir_maior > maior){
        maior = dir_maior;
    }

    return maior;
}

//Escreva uma função que imprime apenas os nós que são folhas (não têm filhos).
void ImprimirFolhas(p_no raiz){
    if (raiz == NULL) return;
    if (raiz->esq == NULL && raiz->dir == NULL){
        printf("%d", raiz->dado);
    }

    ImprimirFolhas(raiz->esq);
    ImprimirFolhas(raiz->dir);
}

//Escreva uma função que modifica a árvore, trocando o filho da esquerda com o filho da direita de todos os nós.
void Troca(p_no raiz){
    if (raiz == NULL){
        return;
    }

    p_no temp = raiz->esq;
    raiz->esq = raiz->dir;
    raiz->dir = temp;
    Troca(raiz->esq);
    Troca(raiz->dir);
}

//Escreva uma função que conta quantos nós existem em um determinado nível (profundidade) da árvore. A raiz está no nível 0.
int NivelNo(p_no raiz, int nivel){
    if (raiz == NULL){
        return 0;
    }
    
    if (nivel == 0){
        return 1;    
    }

    
    int no_esq = NivelNo(raiz->esq, nivel - 1);
    int no_dir = NivelNo(raiz->dir, nivel - 1);
    
    return no_esq + no_dir;
}

//Escreva uma função que retorna 1 se um valor x existe na árvore e 0 caso contrário.
int Existe(p_no raiz, int x){
    if (raiz == NULL){
        return 0;
    }

    if (raiz->dado == x){
        return 1;
    }

    return Existe(raiz->esq, x) || Existe(raiz->dir, x);
}

//Escreva uma função que retorna a soma de todos os nós que NÃO são folhas (ou seja, os nós que têm pelo menos um filho).
int Soma(p_no raiz){
    if (raiz == NULL){
        return 0;
    }

    if (raiz->esq == NULL && raiz->dir == NULL){
        return 0;
    }
    
    return raiz->dado + Soma(raiz->esq) + Soma(raiz->dir);
}

//Uma árvore estritamente binária é aquela em que todos os nós têm 0 ou 2 filhos. Nenhum nó tem apenas 1 filho. Escreva uma função que retorna 1 se a árvore for estritamente binária e 0 caso contrário.
int Estrito(p_no raiz){
    if (raiz == NULL){
        return 1;
    }

    if ((raiz->esq == NULL && raiz->dir != NULL) || (raiz->esq != NULL && raiz->dir == NULL)){
        return 0;
    }

    return Estrito(raiz->esq) && Estrito(raiz->dir);
}


//ÁRVORES DE BUSCA

//Escreva a função p_no buscar_iterativo(p_no raiz, int chave) que busca uma chave na ABB sem usar recursão. Se achar, retorna o nó; se não achar, retorna NULL.
p_no buscar_iterativo(p_no raiz, int chave) {
    // Enquanto não chegarmos em um nó vazio E não acharmos a chave
    while (raiz != NULL && raiz->chave != chave) {
        // A cada passo, decidimos para onde ir
        if (chave < raiz->chave)
            raiz = raiz->esq;
        else
            raiz = raiz->dir;
    }
    return raiz; // Se for NULL, não achou. Se não, achou.
}

//Escreva uma função p_no maximo(p_no raiz) que retorna o nó com a maior chave da árvore.
p_no maximo(p_no raiz){
    if (raiz == NULL || raiz->dir == NULL){
        return raiz;
    }
    return maximo(raiz->dir);
}

//Escreva uma função void imprime_decrescente(p_no raiz) que imprime as chaves da árvore em ordem decrescente.
void imprime_decrescente(p_no raiz){
    if (raiz != NULL){
        imprime_decrescente(raiz->dir);
        printf("%d", raiz->dado);
        imprime_decrescente(raiz->esq);
    }
}

//
