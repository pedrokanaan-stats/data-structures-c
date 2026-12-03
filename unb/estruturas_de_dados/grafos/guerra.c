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
    g->adj = malloc(n * sizeof(no));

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

//INSERIR UMA ARESTA: O(1)
p_no InserirNo(p_no lista, int v){
    p_no novo = malloc(sizeof(struct no));
    novo->v = v;
    novo->prox = lista;
    return novo;
}

void InserirAresta(p_grafo g, int u, int v){
    g->adj[u] = InserirNo(g->adj[v], u);
    g->adj[v] = InserirNo(g->adj[u], v);    
}

//REMOVER ARESTA: O(V)
p_no RemoverNo(p_no lista, int v){
    p_no proximo;

    if (lista == NULL){
        return NULL;    
    }  
    else if (lista->v == v){
        proximo = lista->prox;
        free(lista);
        return proximo;    
    }
    else{
        lista->prox = RemoverNo(lista->prox, v); 
        return lista;   
    }
}

void RemoverAresta(p_grafo g, int u, int v){
    g->adj[u] = RemoverNo(g->adj[v], u);
    g->adj[v] = RemoverNo(g->adj[u], v);    
}

//TEM ARESTA
int TemAresta(p_grafo g, int u, int v){
    p_no t;
    for (t = g->adj[u]; t != NULL || t->v != v; t = t->prox){
        if (t->v == v){
            return 1;        
        }    
    }    
    
    return 0;
}

//GRAU
int Grau(p_grafo g, int u){
    int soma = 0;
    p_no t;

    for (t = g->adj[u]; t != NULL; t = t->prox){
        soma++;    
    }  

    return soma;
}

//EXERCÍCIOS:

//INDICAR AMIGOS
void IndicarAmigos(p_grafo g, int u){
    for (int i = 0; i < g->n; i++){
        if (g->adj[u][i] == 1){
            for (int j = 0; j < g->n; j++){
                if (g->adj[i][j] == 1 && j != u && g->adj[j][i] == 1){
                    printf("%d", j);                
                }            
            }        
        }    
    }      
}

//TRANSFORMAR DIGRAFO
p_grafo TransformaDigrafo(p_grafo g){

    p_grafo novo = malloc(sizeof(struct grafo));
    novo->n = g->n;
    novo->adj = malloc(novo->n * sizeof(int*));

    for(int w = 0; w < novo->n; w++){
        novo->adj[w] = malloc(novo->n * sizeof(int));    
    }      
        
    for (int i = 0; i < g->n; i++){
        for (int j = 0; j < g->n; j++){
            if ((g->adj[i][j] || g->adj[j][i])){
                novo->adj[i][j] = 1;   
            }  
            else{
                novo->adj[i][j] = 0;     
            }    
        }    
    }

    return novo;
}

p_grafo TransformaDigrafo(p_grafo g){
    p_grafo novo = CriarGrafo(g->n);
    
    for (int i = 0; i < novo->n; i++){
        for (p_no t = g->adj[i]; t != NULL; t = t->prox){
            if (!TemAresta(g, ))        
        }    
    }
}
