//LISTAS LIGADAS


//INTERFACE


typedef struct no *p_no;
struct no{
    int dado;
    p_no prox;
}


//INSERIR NO FINAL DA LISTA: O(n)

p_no InserirFinal(p_no lista, int x){
    p_no novo = malloc(sizeof(struct no));
    novo->dado = x;
    novo->prox = NULL;

    p_no atual = lista;

    while (atual->prox != NULL){
        atual = atual->prox;
    }

    atual->prox = novo;

    return lista;
}


//COELHO E TARTARUGA: O(n)

p_no CoelhoTartaruga(p_no lista){
    p_no tartaruga = lista;
    p_no coelho = lista;

    // Enquanto o coelho puder dar 2 passos, a tartaruga dá 1
    while (coelho != NULL && coelho->prox != NULL) {
        tartaruga = tartaruga->prox;
        coelho = coelho->prox->prox;
    }

    return tartaruga; // No final, a tartaruga está no meio
}



//LISTA CIRCULAR


//INTERFACE


typedef struct no *p_no;
struct no{
    int dado;
    p_no prox;
}


//CONTAR ELEMENTOS: O(n)

int Contar(p_no lista){
    int n = 0;
    p_no atual = lista;

    if (lista == NULL){
        return n;    
    }

    while (atual->prox != atual){
        n++;
        atual = atual->prox;    
    }

    return n;
}


//INSERIR ORDENANDO    

p_no InserirOrdenando(p_no lista, int x){
    p_no novo = malloc(sizeof(struct no));
    novo->dado = x;
    novo->prox = NULL;

    if(lista->prox == lista){
        novo->prox = lista;
        lista->prox = novo;    
    }
    else{
        p_no atual = lista->prox;
        p_no anterior = lista;

        while(atual != atual->prox || novo->dado > atual->dado){
            atual = atual->prox;
            anterior = anterior->prox;
        }
        
        novo->prox = atual;
        anterior->prox = novo;
    }

    return lista;
}



//LISTA DUPLAMENTE LIGADA


//INTERFACE


typedef struct no *p_no;
struct no{
    int dado;
    p_no ant;
    p_no prox;
}


//REMOVER NO: O(1)

p_no RemoverNo(p_no lista, p_no no){
    p_no removido = no;
    no->ant->prox = no->prox;
    no->prox->ant = no->ant;
    
    free(no);

    return lista;
}


//INSERIR ORDENANDO: O(1)

p_no InserirOrdem(p_no lista, int x){
    p_no novo = malloc(sizeof(struct no));
    novo->dado = x;
    novo->ant = NULL;
    novo->prox = NULL;

    if (lista->prox == NULL){
        lista->prox = novo;
    }
    else{
        p_no atual = lista;
        while (atual->prox != NULL || x > atual->dado){
            atual = atual->prox;    
        }    
        novo->ant = atual->ant;
        novo->prox = atual;
        
        atual->ant = novo;
        atual->ant->prox = novo;
    }
}














