#include <stdlib.h>
#include <stdio.h>


//1: ÁRVORES BINÁRIAS


//PROCURAR NÓ
p_no Busca(p_no raiz, int x){
    if (raiz == NULL || raiz->dado == x){
        return raiz;
    }

    p_no no_esq = Busca(raiz->esq, x);
    if (no_esq != NULL){
        return no_esq;
    }

    return Busca(raiz->dir, x);
}

//NUMERO NÓS
int ContagemNo(p_no raiz){
    if (raiz == NULL){
        return 0;
    }

    return 1 + ContagemNo(raiz->esq) + ContagemNo(raiz->dir);
}

//ALTURA
int Altura(p_no raiz){
    if (raiz == NULL){
        return 0;
    }    

    int contagem_esq = Altura(raiz->esq);
    int contagem_dir = Altura(raiz->dir);

    if (contagem_esq > contagem_dir){
        return contagem_esq + 1;
    }
    else{
        return contagem_dir + 1;
    }
}

//PRÉ ORDEM
void PreOrdem(p_no raiz){
    if (raiz != NULL){
        printf("%d", raiz->dado);
        PreOrdem(raiz->esq);
        PreOrdem(raiz->dir);
    }
}

//PÓS ORDEM
void PosOrdem(p_no raiz){
    if (raiz != NULL){
        PosOrdem(raiz->esq);
        PosOrdem(raiz->dir);
        printf("%d", raiz->dado);
    }
}

//IN ORDEM
void InOrdem(p_no raiz){
    if (raiz != NULL){
        InOrdem(raiz->esq);
        printf("%d", raiz->dado);
        InOrdem(raiz->dir);
    }
}


//2: ÁRVORES BINÁRIAS DE BUSCA (ABB)


//BUSCAR
p_no Buscar(p_no raiz, int x){
    if (raiz == NULL || raiz->dado == x){
        return raiz;
    }

    if (x < raiz->dado){
        return Buscar(raiz->esq, x);    
    }
    else{
        return Buscar(raiz->dir, x);    
    }
}

//MINIMO
p_no Minimo(p_no raiz){
    if (raiz == NULL || raiz->esq == NULL){
        return raiz;
    }

    return Minimo(raiz->esq);
}

//MAXIMO
p_no Maximo(p_no raiz){
    if (raiz == NULL || raiz->dir == NULL){
        return raiz;
    }

    return Maximo(raiz->dir);
}

//INSERIR
p_no Inserir(p_no raiz, int x){
    if (raiz == NULL){
        p_no novo = malloc(sizeof(struct no));
        novo->dado = x;
        novo->esq = NULL;
        novo->dir = NULL;
        return novo;
    }
    
    if (x < raiz->dado){
        raiz->esq = Inserir(raiz->esq);
    }
    else{
        raiz->dir = Inserir(raiz->dir);    
    }

    return raiz;
}

//REMOVER



//3: BALANCEAMENTO


//ROTAÇÃO PARA A ESQUERDA
p_no RotacaoEsquerda(p_no raiz){
    p_no x = raiz->dir;
    raiz->dir = x->esq;
    x->esq = raiz;
    return x;
}

//ROTAÇÃO PARA A DIREITA
p_no RotacaoDireita(p_no raiz){
    p_no x = raiz->esq;
    raiz->esq = x->dir;
    x->dir = raiz;
    return x;
}   


//4: ÁRVORE RUBRO NEGRA ESQUERDISTA


//ROTAÇÃO PARA A ESQUERDA
p_no RotacaoEsquerda(p_no raiz){
    p_no x = raiz->dir;
    raiz->dir = x->esq;
    x->esq = raiz;
    x->cor = raiz->cor;
    raiz->cor = VERMELHO;
    return x;
}

//ROTAÇÃO PARA A DIREITA
p_no RotacaoDireita(p_no raiz){
    p_no x = raiz->esq;
    raiz->esq = x->dir;
    x->dir = raiz;
    x->cor = raiz->cor;
    raiz->cor = VERMELHO;
    return x;
}

//SUBIR O VERMELHO
void SubirVermelho(p_no raiz){
    raiz->cor = VERMELHO;
    raiz->esq->cor = PRETO;
    raiz->dir->cor = PRETO;
}

//INSERIR
p_no Inserir(p_no raiz, int x){
    if (raiz == NULL){
        p_no novo = malloc(sizeof(struct no));
        novo->dado = x;
        novo->esq = NULL;
        novo->dir = NULL;
        novo->cor = VERMELHO;
        return novo;
    }

    if (x < raiz->dado){
        raiz->esq = Inserir(raiz->esq, x);    
    }
    else{
        raiz->dir = Inserir(raiz->dir, x);    
    }
    
    if (raiz->esq->cor == VERMELHO && raiz->dir->cor == PRETO){
        raiz = RotacaoEsquerda(raiz);    
    }
    
    if (raiz->esq->cor == PRETO && raiz->dir->cor == VERMELHO){
        raiz = RotacaoDireita(raiz);    
    }

    if (raiz->esq->cor == VERMELHO && raiz->dir->cor == VERMELHO){
        raiz = SobeVermelho(raiz);    
    }

    return raiz;
}

p_no Insere(p_no raiz, int x){
    raiz = Inserir(raiz, x);
    raiz->cor = PRETO;
    return raiz;
}





//GUERRA


//Escreva a função exatamente com esta assinatura: int ContarFolhas(p_no raiz) Ela deve retornar o número de nós que não possuem nenhum filho (folhas).
int ContarFolhas(p_no raiz){
    if (raiz == NULL){
        return 0;
    }

    if (raiz->esq == NULL && raiz->dir == NULL){
        return 1;
    }

    return ContarFolhas(raiz->esq) + ContarFOlhas(raiz->dir);
}

//Escreva a função exatamente com esta assinatura: int SomaInternos(p_no raiz) Ela deve retornar a soma das chaves de todos os nós que possuem pelo menos um filho (nós internos).
int SomaInternos(p_no raiz){
    if (raiz == NULL || (raiz->esq == NULL && raiz->dir == NULL)){
        return 0;
    }

    return raiz->dado + SomaInternos(raiz->esq) + SomaInternos(raiz->dir);

}

//Escreva a função int SomaNivel(p_no raiz, int nivel). Ela deve retornar a soma das chaves de todos os nós que estão em um determinado nivel (assumindo que a raiz está no nível 0).
int SomaNivel(p_no raiz, int nivel){
    if (raiz == NULL){
        return 0;
    }
    if (nivel == 0){
        return raiz->dado;
    }

    return SomaNivel(raiz->esq, nivel - 1) + SomaNivel(raiz->dir, nivel - 1);
}

//ROTAÇÃO ESQUERDA
p_no RotacaoEsquerda(p_no raiz){
    p_no nova_raiz = raiz->dir;
    raiz->dir = nova_raiz->esq;
    nova_raiz->esq = raiz;
    return nova_raiz;
}

//ROTAÇÃO DIREITA
p_no RotacaoDireita(p_no raiz){
    p_no nova_raiz = raiz->esq;
    raiz->esq = nova_raiz->dir;
    nova_raiz->dir = raiz;
    return nova_raiz;
}

//Escreva uma função que calcula o número de folhas em uma árvore dada.
int NumeroFolhas(p_no raiz){
    if (raiz == NULL){
        return 0;
    }
   
    if (raiz->esq == NULL && raiz->dir == NULL){
        return 1;
    }  
    
    return NumeroFolhas(raiz->esq) + NumeroFolhas(raiz->dir);
}

//Escreva uma função recursiva que apaga todas as folhas de uma árvore que tenham a chave igual a um valor dado.
p_no ApagaFolha(p_no raiz, int x){
    if (raiz == NULL){
        return NULL;
    }

    if (raiz->esq == NULL && raiz->dir == NULL && raiz->dado == x){
        free(raiz);
    }

    raiz->esq = ApagaFolha(raiz->esq, x);
    raiz->dir = ApagaFolha(raiz->dir);
    return raiz;
}

//Faça uma função que imprime as chaves de uma ABB em ordem crescente
void Imprime(p_no raiz){
    if (raiz != NULL){
        Imprime(raiz->esq);
        printf("%d", raiz->dado);
        Imprime(raiz->dir);
    }
}

//Faça uma função que insere uma nova chave como folha e utiliza as rotações para colocá-la na raiz de uma árvore binária de busca. A função deve retornar a nova raiz da árvore.
p_no InserirFolha(p_no raiz, int x){
    if (raiz == NULL || (raiz->dir == NULL && raiz->esq == NULL)){
        p_no novo = malloc(sizeof(struct no));
        novo->dado = x;
        novo->esq = NULL;
        novo->dir = NULL;
    }
    
    
}
