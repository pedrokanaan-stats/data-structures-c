//INTERFACE

struct vetor{
    int *dados;  //espaço memoria
    int n;      //numero de elementos
    int capacidade;     //capacidade de armazenamento
}

typedef struct vetor *p_vetor; //


p_vetor criarVetorVazio(int capacidade);

void destruirVetor(p_vetor v);

void adicionarElemento(p_vetor v, int valor);

void removerElementoPosicao(p_vetor, int posicao);

int buscar(p_vetor p, int valor);

void imprimir(p_vetor v);
