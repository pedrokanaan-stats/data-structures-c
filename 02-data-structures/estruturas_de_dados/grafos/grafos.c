//GRAFOS

//Relação entre objetos mediante um conjunto de vértices e arestas

//INTERFACE COM MATRIZ

typedef struct {
    int **adjacencia
    int n;
} Grafo;


//CRIAR GRAFO
p_grafo CriarGrafo(int n){
    int i, j;
    
    p_grafo g = malloc(sizeof(Grafo));
    g->n = n;

    g->adj = malloc(sizeof(int *));

    for (i = 0; i < n; i++){
        g->adj[i] = malloc(n*sizeof(int))    
    }

    for (i = 0; i < n; i++){
        for (j = 0; j < n; j++){
            g->adj[i][j] = malloc(sizeof(int));        
        }
    }

    return g;
}

//DESTRUIR GRAFO: O(n)
void DestruirGrafo(int n, p_grafo g){
    int i;
    for (i = 0; i < n; i++){
        free(g->adj[i]);    
    }
    free(g->adj);
    free(g);
}

//INSERIR ARESTA: O(1)
void InserirAresta(p_grafo g, int u, int v){
    g->adj[u][v] = 1;
    g->adj[v][u] = 1;
}

//REMOVER ARESTA: O(1)
void RemoverAresta(p_grafo g, int u, int v){
    g->adj[u][v] = 0;
    g->adj[v][u] = 0;
}

//TEM ARESTA: O(1)
int TemAresta(p_grafo g, int u, int v){
    return g->adj[u][v];
}

//IMPRIMIR ARESTAS: O(n²)
void ImprimirArestas(p_grafo g){
    int u, v;
    for (u = 0; u < v->n; u++){
        for (v = u + 1; v < g->n; v++){
            if (g->adj[u][v]){
                printf("{%d, %d}", u, v);        
            }
        }    
    }
}

//GRAU: NÚMERO DE VIZINHOS: O(n)
int Grau(p_grafo g, int v){
    int i, grau = 0;
    for (i = 0; i < g->n; i++){
        grau = grau + g->adj[v][i];
    }

    return grau;
}

//GRAU: MAIS POPULAR
int MaisPopular(p_grafo g){
    int i, v, maior_grau = 0;

    for (i = 0; i < g->n; i++){
        int grau_atual = Grau(g, i);
        if (grau_atual > maior_grau){
            maior_grau = grau_atual;
            v = i;      
        }
    }

    return v;
}


//INTERFACE COM LISTAS LIGADAS

typedef struct no *p_no;

struct no{
    int v;
    p_no prox;
};

typedef struct grafo *p_grafo;

struct grafo{
    int n;
    p_no *adj;
}

//CRIAR GRAFO
p_grafo CriarGrafo(int n){
    p_grafo g = malloc(sizeof(grafo));
    g->n = n;
    g->adj = malloc(n*sizeof(int*));

    for (int i = 0; i < n; i++){
        g->adj[i] = NULL
    }

    return g;
}

//DESTRUIR GRAFO
void LiberaLista(p_no lista){
    if (lista != NULL){
        return LiberaLista(lista->prox);
        free(lista);
    }
}

void DestruirGrafo(p_grafo g){
    for (int i = 0; i < g->n; i++){
        LiberaLista(g->adj[i]);
    }

    free(g->adj);
    free(g);
}

//INSERIR ARESTA: O(1)
void InserirLista(p_no lista, int v){
    p_no novo = malloc(sizeof(struct no));
    novo->v = v;
    novo->prox = lista;
    return novo;
}

void InserirAresta(p_grafo g, int u, int v){
    g->adj[v] = InserirLista(g->adj[v], u);
    g->adj[u] = InserirLista(g->adj[u], v);
}

//REMOVER ARESTA: O(n)
p_no RemoverLista(p_no lista, int v){
    p_no proximo;
    if (lista == NULL){
        return NULL;
    }
    else if (lista->v != v){
        lista->prox = RemoverLista(lista->prox, v);
        return lista;    
    }
    else{
        proximo = lista->prox;
        free(lista);
        return proximo;   
    }
}

void RemoverAresta(p_grafo g, int v, int u){
    g->adj[v] = RemoverLista(g->adj[v], u);
    g->adj[u] = RemoverLista(g->adj[u], v);
}

//TEM ARESTA: O(n)
int TemAresta(p_grafo g, int u, int v){
    p_no t;
    for (t = g->adj[u]; t != NULL; t->prox){
        if (t->v == v){
            return 1;        
        }  
    } 
    return 0;
}

//IMPRIME ARESTA
void ImprimeAresta(p_grafo g){
    int u;
    p_no t;
    for (u = 0; u < g->n; u++){
        for (t = g->adj[u]; t != NULL; t->prox){
            printf("{%d, %d}", u, t->v);        
        }    
    }
}


//1: Explique a diferença entre Grafo Orientado e Grafo Não-Orientado. Além disso, no contexto de um grafo orientado, qual é a diferença entre o Grau de Entrada e o Grau de Saída de um vértice? Dê um exemplo prático de onde usaríamos um grafo orientado.

Um grafo orientado apresenta arestas que possuem sentido de direção, isto é, saem de um vértice apontando para outro, enquanto no não orientado as arestas não têm direção. O grau de entrada é a quantidade de arestas que apontam para determinado vértice, já o grau de saida é a quantidade de arestas que saem de um. Um exemplo de grafo orientado são páginas de um site, as quais uma aponta para outra.

//2: Um sistema precisa representar uma rede de computadores com 10.000 servidores. Cada servidor se conecta, em média, a apenas 5 outros servidores. Você escolheria implementar o grafo usando Matriz de Adjacências ou Lista de Adjacências? Justifique a sua resposta em termos de uso de memória e cite uma vantagem e uma desvantagem da estrutura escolhida.

Se usar matriz, gasta 10.000 x 10.000 de posições, pois é O(n²), enquanto a lista gastaria só 50.000 posições, pois é O(V + E). Vantagem da lista: Gasta menos e percorre os vizinhos rapido. Desvantagem: Para saber se dois servidores estão conectados, tem q percorrer a lista ( O(grau) ).

//3: Considere um grafo não-orientado representado por Matriz de Adjacências (struct abaixo). Escreva a função int TemAresta(p_grafo g, int u, int v) que retorna 1 se existir aresta entre u e v, e 0 caso contrário. Em seguida, escreva int GrauVertice(p_grafo g, int u) que retorna o grau do vértice u.

typedef struct grafo {
    int **adj;
    int n;
} grafo;
typedef grafo *p_grafo;

int TemAresta(p_grafo g, int u, int v){
    return g->adj[u][v];
}

int GrauVertice(p_grafo g, int u){
    int grau = 0;
    for (int i = 0; i < g->n; i++){
        grau = grau + g->adj[u][i];
    }
    return grau;
}

//4: Considere agora o mesmo grafo, mas representado por Lista de Adjacências (struct abaixo). Escreva a função int TemArestaLista(p_grafo g, int u, int v) que retorna 1 se existir aresta entre u e v, e 0 caso contrário.

typedef struct no *p_no;
struct no {
    int v;
    p_no prox;
};
typedef struct grafo {
    p_no *adj;
    int n;
} grafo;
typedef grafo *p_grafo;

int TemAresta(p_grafo g, int u, int v){
    p_no t;

    for (t = g->adj[u]; t != NULL; t = t->prox){
        if (t->v == v){
            return 1;        
        }    
    }
    return 0;
}

//5: Funções disponíveis:

//int TemAresta(p_grafo g, int u, int v): Retorna 1 se são vizinhos, 0 caso contrário.

//int Grau(p_grafo g, int u): Retorna o número de vizinhos do vértice u.

//Escreva a função int ContaAmigosDeAmigos(p_grafo g, int u). Ela deve retornar quantas pessoas são "amigas de amigas" de u, mas que ainda não são amigas diretas de u e não são o próprio u.

int ContaAmigosDeAmigos(p_grafo g, int u){
    int cont = 0;

    for (int i = 0; i < Grau(g, u); i++){
        if (TemAresta(g, u, i))
    }
}
