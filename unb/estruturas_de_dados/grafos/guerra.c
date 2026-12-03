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
            if (!TemAresta(g, v, t->v)){
                InsereAresta(g, v, t->v);            
            }        
        }    
    }

    return g;
}



//PERCURSO

//BUSCA EM PROFUNDIDADE: O(n²)
int existe_caminho(p_grafo g, int s, int t){
    int encontrou, *visitado = malloc(g->n * sizeof(int));
    
    for (int i = 0; i < g->n; i++){
        visitado[i] = 0;    
    }   

    encontrou = busca_rec(g, visitado, s, t);
    free(visitado);
    
    return encontrou 
}

int busca_rec(p_grafo g, int *visitado, int v, int t){
    if (v == t){
        return 1;    
    }

    for (int i = 0; i < g->n; i++){
        if (!visitado[i] && v!= t){
            if (busca_rec(g, visitado, i, t)){
                return 1;            
            }       
        }   
    }

    return 0;
}

//COMPONENTES CONVEXAS: O(n²)
int *encontra_componentes(p_grafo g){
    int c = 0;
    int *componentes = malloc(g->n * sizeof(int));

    for (int i = 0; i < g->n; i++){
        componentes[i] = -1;    
    }

    for (int i = 0; i < g->n; i++){
        visita_rec(g, componentes, c, i);
        c++;    
    }

    return componentes;
}

void visita_rec(p_grafo g, int *componentes, comp, v){
    p_no t;
    componentes[v] = comp;

    for (t = g->adj[v]; t != NULL; t = t->prox){
        if (componentes[t->v] == -1){
            visita_rec(g, componentes, comp, t->v);            
        }
    }
}

//CAMINHO EM ÁRVORES
int *encontra_caminhos(p_grafo g, int s){
    int i, *pai = malloc(g->n * sizeof(int));

    for (i = 0; i < g->n; i++){
        pai[i] = -1;
    }

    busca_profundidade(g, pai, s, s);
    return pai;
}

void busca_profundidade(p_grafo g, int *pai, int p, int v){
    p_no t;
    pai[v] = p;

    for (t = g->adj[v]; t != NULL; t = t->prox){
        if (pai[t->v] == -1){
            busca_profundidade(g, pai, v, t->v);        
        }    
    }
}

//BUSCA EM PROFUNDIDADE COM PILHA: O(V²)
int *busca_profundidade(p_grafo g, int s){
    int *pai = malloc(g->n * sizeof(int));
    int *visitado = malloc(g->n * sizeof(int));
    p_pilha p = CriarPilha();

    for (int i = 0; i < g->n; i++){
        pai[i] = -1;
        visitado[i] = 0;    
    }

    empilhar(p, s);

    pai[s] = s;

    while(!pilha_vazia(p)){
        v = desempilhar(p);    
        if(visitado[v]) continue;
        visitado[v] = 1;

        for (int j = 0; j < g->n; j++){
            if (g->adj[v][j] && !visitado[j]){
                pai[j] = v;
                empilhar(p, j);            
            }        
        }
    }

    destroi_pilha(p);
    free(visitado);
    return pai;
}

//BUSCA EM LARGURA
int *busca_largura(p_grafo g, int s){
    int *pai = malloc(g->n * sizeof(int));
    int *visitado = malloc(g->n * sizeof(int));
    p_fila f = CriarFila();

    for (int i = 0; i < g->n; i++){
        pai[i] = -1;
        visitado[i] = 0;    
    }

    enfileirar(p, s);

    pai[s] = s;
    visitado[s] = 1;
    
    while(!pilha_vazia(p)){
        v = desenfileira(f);    
        for (int j = 0; j < g->n; j++){
            if (g->adj[v][j] && !visitado[j]){
                visitado[v] = 1;
                pai[j] = v;
                enfileirar(f, j);            
            }        
        }
    }

    destroi_fila(f);
    free(visitado);
    return pai;
}



//EXERCÍCIOS

//MATRIZ (2 Questões)

//Q1 (Implementação): Escreva a função int GrauEntrada(p_grafo g, int v) para um dígrafo representado por matriz. Qual a complexidade de tempo e espaço?

int GrauEntrada(p_grafo g, int v){
    int grau = 0;
    for (int i = 0; i < g->n; i++){
        grau = grau + g->adj[i][v];    
    }
    
    return grau;
}

Complexidade de tempo: O(V)
Complexidade de espaço: O(1)

//Q2 (Usar Funções): Assuma que você tem as funções int TemAresta(p_grafo g, int u, int v) e int Grau(p_grafo g, int u) para uma matriz. Escreva int ContaAmigosComuns(p_grafo g, int u, int v) que retorna quantos amigos em comum u e v têm. Qual a complexidade de tempo?

int ContaAmigosComuns(p_grafo g, int u, int v){
    int soma = 0;
    for (int i = 0; i < g->n; i++){
        if (TemAresta(g, u, i) && TemAresta(g, v, i)){
            soma++;        
        }        
    }

    return soma;
}

Complexidade: O(V)

//LISTA (2 Questões)

//Q3 (Implementação): Escreva a função void InserirAresta(p_grafo g, int u, int v) para um grafo não-orientado representado por lista de adjacências. Qual a complexidade?

void InserirAresta(p_grafo g, int u, int v){
    p_no novo1 = malloc(sizeof(struct no));
    novo1->v = u;

    p_no novo2 = malloc(sizeof(struct no));
    novo2->v = v;

    novo1->prox = g->adj[v];
    g->adj[v] = novo1;

    novo2->prox = g->adj[u];
    g->adj[u] = novo2;
}

Complexidade: O(1)

//Q4 (Usar Funções): Assuma que você tem a função int TemAresta(p_grafo g, int u, int v) para uma lista. Escreva int TemTriangulo(p_grafo g, int u, int v, int w) que verifica se os vértices u, v e w formam um triângulo (todos conectados entre si). Qual a complexidade?

int TemTriangulo(p_grafo g, int u, int v, int w){
    if (TemAresta(g, u, v) && TemAresta(g, u, w) && TemAresta(g, v, w)){
        return 1;    
    }
    return 0;
}

Complexidade: O(grau(u) + grau(v) + grau(w))


//BUSCA EM PROFUNDIDADE (DFS) (2 Questões)

//Q5 (Implementação): Escreva a função recursiva void DFS(p_grafo g, int *visitado, int v) para uma matriz de adjacências, que marca todos os vértices alcançáveis a partir de v. Complexidade de tempo na matriz e na lista.

void DFS(p_grafo g, int *visitado, int v){
    visitado[v] = 1;
    for (int i = 0; i < g->n; i++){
        if (g->adj[v][i] && !visitado[i]){
            DFS(g, visitado, i);        
        }    
    }
}

Complexidades matriz e lista: O (V²) e O(V + E)


