//REPRESENTAÇÃO

//MATRIZ

//CRIAR GRAFO
p_grafo CriarGrafo(int n){
    p_grafo g = malloc(sizeof(struct grafo));
    g->n = n;
    g->adj = malloc(n * sizeof(int*));   

    for (int i = 0; i < n; i++){
        g->adj[i] = malloc(n * sizeof(int));
        for (int j = 0; j < n; j++){
            g->adj[i][j] = 0;            
        }    
    }

    return g;
}

//DESTRUIR: O(n)
void DestruirGrafo(p_grafo g){
    for (int i = 0; i < g->n; i++){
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

//GRAU: O(n²)
int Grau(p_grafo g, int u){
    int grau = 0;
    for (int i = 0; i < g->n; i++){
        grau = grau + g->adj[u][i];    
    }
    return grau;
}


//LISTA

//CRIAR GRAFO
p_grafo CriarGrafo(int n){
    p_grafo g = malloc(sizeof(struct grafo));
    g->n = n;
    g->adj = malloc(n * sizeof(p_no));

    for (int i = 0; i < n; i++){
        g->adj[i] = NULL;    
    }

    return g;
}

//DESTRUIR: O(n²)
void DestruirLista(p_no lista){
    if (lista != NULL){
        DestruirLista(lista->prox);
        free(lista);    
    }
}

void DestruirGrafo(p_grafo g){
    for (int i = 0; i < g->n; i++){
        DestruirLista(g->adj[i]);    
    }
    free(g->adj);
    free(g);
}


//EXERCÍCIOS:

//INDICAR AMIGOS

//TRANSFORMAR DIGRAFO
