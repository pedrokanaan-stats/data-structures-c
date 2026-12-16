//INTERFACE


//IMPLEMENTAÇÃO COM LISTA SIMPLESMENTE LIGADA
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


//IMPLEMENTAÇÃO COM VETORES
typedef struct fila *p_fila;

struct fila{
    int *dados;
    int N;
    int capacidade;
    int inicio;
    int fim;
}
