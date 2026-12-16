//FILAS

//FIFO: FIRST-IN FIRST-OUT

//INSERE NO FIM E REMOVE NO INICIO

//IMPLEMENTAÇÃO COM LISTA LIGADA

typedef struct no *p_no;
struct no {
    int dado;
    p_no prox;
};

typedef struct fila *p_fila;
struct fila {
    p_no ini, fim;
};

//CRIAR FILA
p_fila CriarFila(){
    p_fila f = malloc(sizeof(struct fila))
    f->ini = NULL;
    f->fim = NULL;
    return f;
}

//DESTRUIR FILA
void DestruirFila(p_fila f){
    DestruirFila(f->ini);
    free(f);
}

//ENFILEIRAR: O(1)
void Enfileirar(p_fila f, int x){
    p_no novo = malloc(sizeof(struct no));
    novo->dado = x;
    novo->prox = NULL;

    if (f->ini == NULL){
        f->ini = novo;    
    }
    else{
        f->fim->prox = novo;    
    }
    
    f->fim = novo;
}

//DESENFILEIRAR: O(1)
int Desenfileirar(p_fila f){
    p_no primeiro = f->ini;
    int dado = primeiro->dado;

    f->ini = f->ini->prox;
    
    if (f->ini == NULL){
        f->fim = NULL;    
    }

    free(primeiro);
    
    return dado;
        
}

//IMPLEMENTAÇÃO COM VETOR CIRCULAR

typedef struct fila *p_fila;

struct fila {
    int *v;       // O vetor onde os dados ficam guardados
    int ini;      // O índice do primeiro elemento da fila
    int fim;      // O índice de onde o PRÓXIMO elemento vai entrar
    int N;        // A capacidade total do vetor
    int tamanho;  // Quantos elementos tem na fila agora
};

//Criar fila
p_fila criar_fila(int capacidade) {
    p_fila f = malloc(sizeof(struct fila));
    f->v = malloc(capacidade * sizeof(int));
    f->ini = 0;
    f->fim = 0; // No começo, ambos apontam pro índice 0
    f->N = capacidade;
    f->tamanho = 0;
    return f;
}

//ENFILEIRAR: O(1)
void Enfileirar(p_fila f, int x){
    if (f->tamanho == N){
        return;    
    }

    f->v[f->fim] = x;
    f->fim = (f->fim + 1) % f->N;
    f->tamanho++;
}

//DESENFILEIRAR: O(1)
int Desenfileirar(p_fila f){
    int primeiro = f->v[f->ini];
    
    f->ini = (f->ini + 1) % f->N;
    
    f->tamanho--;

    return primeiro;
}


//PILHAS

//LIFO: LAST-IN FIRST-OUT

//INSERE NO INICIO E REMOVE NO INICIO

//IMPLEMENTAÇÃO COM VETOR

typedef struct pilha *p_pilha;
struct pilha {
    int *v;
    int topo; // Índice do próximo espaço livre
};

//EMPILHAR: O(1)
void Empilhar(p_pilha p, int x){
    p->v[p->topo] = x;
    p->topo++;
}

//DESEMPILHAR: O(1)
int Desempilhar(p_pilha p){
    int ultimo = p->v[p->topo - 1];
    p->topo--;
    return ultimo;
}

int Desempilhar(p->pilha p){
    p->topo--;
    return p->v[p->topo];
}


//IMPLEMENTAÇÃO COM LISTA LIGADA

typedef struct pilha *p_pilha;
struct pilha {
    p_no topo; // O topo é o início da lista
};

//EMPILHAR: O(1)
void Empilhar(p_pilha p, int x){
    p_no novo_topo = malloc(sizeof(struct no));
    novo_topo->dado = x;
    novo_topo->prox = p->topo;
    p->topo = novo_topo;
}

//DESEMPILHAR: O(1)
int Desempilhar(p_pilha p){
    p_no primeiro = p->topo;
    int valor = primeiro->dado;

    p->topo = primeiro->prox;

    free(primeiro);

    return valor;
}








//FILA COM LISTA
void Enfileirar(p_fila f, int x){
    p_no novo = malloc(sizeof(struct no));
    novo->dado = x;
    novo->prox = NULL;

    if (f->ini == NULL){
        f->ini = novo;    
    }
    else{
        f->fim->prox = novo;    
    }
    f->fim = novo;
}

int Desenfileirar(p_fila f){
    p_no primeiro = f->ini;
    int primeiro_valor = primeiro->dado;

    f->ini = primeiro->prox;

    if (f->ini == NULL){
        f->fim = NULL;    
    }

    free(primeiro);
    
    return primeiro_valor;
}

//ENFILEIRAR VETOR CIRCULAR
void Enfileirar(p_fila f, int x){
    if(f->tamanho == f->n){
        return;    
    }    

    f->v[f->fim] = x;
    f->fim = (f->fim + 1) % f->n;
    f->tamanho++;
}

int Desenfileirar(p_fila f){
    int primeiro = f->v[f->ini];

    f->ini = (f->ini + 1) % f->n;

    f->tamanho--;

    return primeiro;
}

//PILHA COM VETOR

//EMPILHAR
void Empilhar(p_pilha p, int x){
    p->v[p->topo] = x;
    p->topo++;
}

//DESEMPILHAR
int Desempilhar(p_pilha p){
    p->topo--;
    return p->v[topo];
}

//PILHA COM LISTA

//EMPILHAR
void Empilhar(p_pilha p, int x){
    p_no novo = malloc(sizeof(struct no));
    novo->dado = x;
    novo->prox = NULL;

    novo->prox = p->topo;
    p->topo = novo;
}

//DESEMPILHAR
int Desempilhar(p_pilha p){
    p_no ultimo = p->topo;
    int ultimo_valor = ultimo->dado;

    p->topo = p->topo->prox;
    
    free(ultimo);

    return ultimo_valor;
}


//Questão 1: Inverter uma Pilha (O Clássico)

//Funções disponíveis: p_pilha CriarPilha(), void Empilhar(p_pilha p, int x), int Desempilhar(p_pilha p), int PilhaVazia(p_pilha p) e void DestruirPilha(p_pilha p).
//Atenção: Você não tem acesso à estrutura interna (não sabe se é vetor ou lista). Use apenas as funções acima.

//Enunciado: Escreva uma função p_pilha InvertePilha(p_pilha p) que recebe uma pilha e retorna uma nova pilha com os elementos em ordem invertida. A pilha original deve ser destruída no processo (você pode tirar os elementos dela). Qual a complexidade?

p_pilha InvertePilha(p_pilha p){
    p_pilha nova_pilha = CriarPilha();

    while (!PilhaVazia(p)){
        int topo = Desempilhar(p);
        Empilhar(nova_pilha, topo);
    }

    DestruirPilha(p);

    return nova_pilha;
}

Complexidade: O(n), pois vc vai percorrendo a pilha e desempilhando ela ate ficar vazia.


//O Desafio: Inverter uma Fila

//Funções disponíveis:

//Fila: p_fila CriarFila(), void Enfileirar(p_fila f, int x), int Desenfileirar(p_fila f), int FilaVazia(p_fila f), void DestruirFila(p_fila f).

//Pilha: p_pilha CriarPilha(), void Empilhar(p_pilha p, int x), int Desempilhar(p_pilha p), int PilhaVazia(p_pilha p), void DestruirPilha(p_pilha p).

//Enunciado:
//Escreva a função void InverteFila(p_fila f) que inverte a ordem dos elementos da fila no local (modificando a própria fila f e não retornando uma nova).

void InverteFila(p_fila f){
    
    p_pilha p = CriarPilha();    
    
    while (!FilaVazia(f)){
        int primeiro = Desenfileirar(f);
        Empilhar(p, primeiro);    
    }

    while (!PilhaVazia(p)){
        int topo = Desempilhar(p);
        Enfileirar(f, topo);    
    }

    DestruirPilha(p);
}

Complexidade: O(n)
