//CONCEITOS BÁSICOS

. Orientado: Arestas possuem direção. Ex: Arcos de digrafos, seguidores do insta etc.
. Grau: Número de vizinhos.
. Caminho: Sequência de vértices vizinhos não repetidos.
. Componente Conexa: Grupo de vérticos em que todos se alcançam.
. Ciclo: Um caminho que começa e termina no mesmo vértice.


//REPRESENTAÇÕES

. Matriz
. Lista ligada

.1: Dada uma matriz de adjacências de um grafo não-orientado, escreva a função int TemAresta(p_grafo g, int u, int v) e int GrauVertice(p_grafo g, int u).

int TemAresta(p_grafo g, int u, int v){
    return g->adj[u][v];
}

int GrauVertice(p_grafo g, int u){
    int cont = 0;

    for (int i = 0; i < g->n; i++){
        cont = cont + g->adj[u][i];    
    }

    return cont;
}

.2: Usando a mesma struct acima, mas agora para uma lista de adjacências, escreva a função int TemArestaLista(p_grafo g, int u, int v)

int TemArestaLista(p_grafo g, int u, int v){
    p_no t;

    for (t = g->adj[u]; t != NULL; t = t->prox){
        if (t->v == v){
            return 1;        
        }    
    }
    return 0;
}

3.Usando a Matriz de Adjacências de um grafo orientado, escreva a função int GrauEntrada(p_grafo g, int v) que retorna quantos arcos chegam no vértice v.

int GrauEntrada(p_grafo g, int v){
    int count = 0;

    for (int i = 0; i < g->n; i++){
        count = count + g->adj[i][v];    
    }

    return count;
}


//PERCURSO

. Busca em profundidade: Vai o mais fundo possível, se não for o vértice de destino, volta ao anterior e segue em outro caminho.

. Busca em largura: Passa por todos os vértices nível por nível.
