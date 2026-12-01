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

