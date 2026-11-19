//FILA DE PRIORIDADE E HEAP

p_fp CriarFila(int tam){
    p_fp fprio = malloc(sizeof(FP));
    fprio->v = malloc(tam*sizeof(Item));
    fprio->n = 0;
    fprio->tam = tam;
    return fprio;
}


//IMPLEMENTAÇÃO INGENUA COM VETOR DESORDENADO

//INSERIR: O(1)
//INSERE SEM ORDEM NA ULTIMA POSICAO

void Inserir(p_fp fprio, Item item){
    fprio->v[fprio->n] = item;
    fprio->n++;
}

//EXTRAIR MÁXIMO: O(n)
//PERCORRE O VETOR ATE ACHAR O MAIOR, TROCA COM O ULTIMO ELEMENTO E FAZ n--

Item ExtrairMaximo(p_fp fprio){
    int max = 0;

    for (int j = 1; j < fprio->n, j++){
        if (fprio->v[max].chave < fprio->v[j].chave)    {
            max = j    
        }
    troca(&fprio->v[max], &fprio->v[n-1]);
    fprio->n--;
    return fprio->v[fprio->n]
    }
}


//ÁRVORES BINÁRIAS COMPLETAS

//O(log n) níveis
//Todos os níveis exeto o último estão cheios
//Os nós do último nível estão mais a esquerda possível
//Filho esquerdo: v[2i + 1]
//Filho direito: v[2i + 2]
//Pai: v[(i - 1)/2]

//HEAP MAX


//Filhos são menores ou iguais ao pai


//INSERIR: O(log n)


void InserirHeap(p_fp fprio, Item item){
    fprio->v[fprio->n] = item;
    fprio->n++;
    SobeHeap(fprio, fprio->n - 1)
}

void SobeHeap(p_fp fprio, int k){
    if(k > 0 && fprio->v[(k-1)/2].chave < fprio->v[k].chave){
        Troca(&fprio->v[k], &fprio->v[(k-1)/2]);
        SobeHeap(fprio, (k-1)/2);
    }
}


//EXTRAINDO O MÁXIMO: O(log n)


Item ExtrairMaximo(p_fp fprio){
    Item item = fprio->v[0];
    troca(&fprio->v[0], &fprio->v[fprio->n-1]);
    fprio->n--;
    DesceHeap(fprio, 0);
}

void DesceHeap(p_fp fprio, int k){
    int maior_filho;
    if (fprio->v[2*k + 1] < fprio->v[k]){
        maior_filho = fprio->v[2*k + 1];
        if (fprio->v[2*k + 2] < fprio->n && fprio->v[2*k + 1].chave < fprio->v[2*k + 2].chave){
            maior_filho = fprio->v[2*k + 2];        
        }
        if (fprio->v[k] < fprio->v[2*k + 1]){
            troca(&fprio->v[k], &fprio->v[2*k + 1]);
            DesceHeap(fprio, maior_filho);        
        }
    }
}

//MUDAR PRIORIDADE: O(log n) se sabe a posição do item, se não, é O(n)


void MudaPrioridade(p_fp fprio, int k, int valor){
    if (fprio->v[k].chave < valor){
        fprio->v[k].chave = valor;
        SobeHeap(fprio, k)
    }
    else{
        fprio->v[k].chave = valor;
        DesceHeap(fprio, k);    
    }
}
