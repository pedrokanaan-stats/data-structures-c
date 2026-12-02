//BUSCA EM PROFUNDIDADE


//COM MATRIZ: O(n²)

int tem_caminho(p_grafo g, int s, int t){
    int encontrou, *visitados = malloc(g->n * sizeof(int));

    for (int i = 0; i < g->n; i++){
        visitados[i] = 0;
    }

    encontrou = busca_rec(g, visitados, v, t);

    free(visitados);

    return encontrou;
}

int busca_rec(p_grafo g, int *visitados, int v, int t){
    if (v == t){
        return 1;    
    }

    visitados[v] = 1;

    for (int w = 0; w < g->n; w++){
        if (g->adj[v][w] && !visitados[w]){
            if (busca_rec(g, visitados, w, t)){
                return 1;            
            }     
        } 
    }

    return 0;
}

//COMPONENTES CONEXAS COM LISTAS DE ADJACÊNCIA

int * encontra_componentes(p_grafo g){
    int c = 0, *componentes = malloc(g->n * sizeof(int));
    
    for (int i = 0; i < g->n; i++){
        componentes[i] = -1;    
    }

    for (int i = 0; i < g->n; i++){
        visita_rec(g, componentes, c, i);
        c++;    
    }

    return componentes;
}

void visita_rec(p_grafo g, int *componentes, int comp, int v){
    p_no t;

    componentes[v] = comp;

    for (t = g->adj[v]; t != NULL; t = t->prox){
        if (componentes[t->v] == -1){
            visita_rec(g, componentes, comp, t->v);      
        }    
    }
}

//QUANDO O GRAFO É UMA ÁRVORE

int *encontra_caminho(p_grafo g, int s){
    int i, *pai = malloc(g->n * sizeof(int));    

    for (i = 0; i < g->n; i++){
        pai[i] = -1;    
    }

    busca_em_profundidade(g, pai, s, s);

    return pai;
}

void busca_em_profundidade(p_grafo g, int *pai, int p, int v){
    p_no t;

    pai[v] = p;

    for (t = g->adj[v]; t != NULL; t = t->prox){
        if (pai[t->v] == -1){
            busca_em_profundidade(g, pai, v, t->v);    
        }    
    }
}


//BUSCA EM LARGURA

int *busca_em_largura(p_grafo g, int s) {
    int w, v;
    int *pai = malloc(g->n * sizeof(int));
    int *visitado = malloc(g->n * sizeof(int));
    p_fila f = criar_fila();
    for (v = 0; v < g->n; v++) { pai[v] = -1; visitado[v] = 0; }
    enfileira(f, s);
    pai[s] = s;
    visitado[s] = 1;
    while (!fila_vazia(f)) {
        v = desenfileira(f);
        for (w = 0; w < g->n; w++)
            if (g->adj[v][w] && !visitado[w]) {
                visitado[w] = 1;         // marca JÁ AO ENFILEIRAR (evita repetição na fila)
                pai[w] = v;
                enfileira(f, w);
            }
    }
    destroi_fila(f);
    free(visitado);
    return pai;
}
