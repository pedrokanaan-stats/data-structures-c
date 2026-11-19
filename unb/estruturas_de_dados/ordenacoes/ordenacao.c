//BubbleSort: O(n²)

//Trocando pares invertidos do fim para o começo
//Trocar o menor elemento com os anteriores
//v2 melhor que v1

void BubbleSort(int *v, int n){
    int i, j;
    for (i = 0; i < n-1; i++){
        for (j = n-1; j > 0; j--){
            if (v[j - 1] > v[j]){
                troca(&v[j-1], &v[j]);    
            }        
        }    
    }
}

void BubbleSort2(int *v, int n){
    int i, j, trocou = 1;
    for (i = 0; i < n-1; i++){
        trocou = 0; 
        for (j = n-1; j > 0; j--){
            if (v[j - 1] > v[j]){
                troca(&v[j-1], &v[j]);
                trocou = 1    
            }       
        }    
    }
}


//InsertioSort: O(n²)

//Já tem alguns elementos ordenados, entao é só inserir na posição certa
//V2 melhor que v1 que é melhor que Bubble

void InsertionSort(int *v, int n){
    int i, j = 0;
    for (i = 1; i < n; i++){
        for (j = i; j > 0; j--){
            if (v[j] < v[j-1]){
                troca(&v[j-1], &v[j])            
            }        
        }    
    }
}

void InsertionSort2(int *v, int n){
    int i, j, t;
    for (i = 1; i < n; i++){
        t = v[0];
        for (j = i; j > 0 && t < v[j-1]; j--){
            if (v[j] < v[j-1]){
                v[j] = v[j-1];           
            }        
        v[j] = t;
        }    
    }
}


//SelectionSort: O(n²)

//Achar o minimo de v[0,..n-1] e trocar com o v[0], dps o mesmo com v[1,...n-1]

void SelectionSort(int *v, int n){
    int i, j, min;
    for (i = 0; i < n - 1; i++){
        min = i;
        for (j = i + 1; j < n; j++){
            if (v[j] < v[min]){
                min = j;           
            }        
        troca(&v[j], &v[min]);
        }    
    }
}

void SelectionSortInvertido(int *v, int n){
    int i, j, max;
    for (i = n - 1; i > 0; i--){
        max = i;
        for (j = i - 1; j >= 0; j--){
            if (v[j] > v[max]){
                max = j;            
            }        
        troca(&v[j], &v[max]);
        }    
    }
}


//FpSort: O(nlog n) 

void fpsort(Item *v, int n) {
    int i;
    p_fp fprio = criar_fprio(n);
    for (i = 0; i < n; i++)
        insere(fprio, v[i]);               // n inserções: O(n log n)
    for (i = n - 1; i >= 0; i--)
        v[i] = extrai_maximo(fprio);       // n extrações: O(n log n)
    destroi(fprio);
}


//HeapSort: O(nlog n)

void desce_no_heap(int *heap, int n, int k) {
    int maior_filho;
    if (F_ESQ(k) < n) {
        maior_filho = F_ESQ(k);
        if (F_DIR(k) < n && heap[F_ESQ(k)] < heap[F_DIR(k)])
            maior_filho = F_DIR(k);
        if (heap[k] < heap[maior_filho]) {
            troca(&heap[k], &heap[maior_filho]);
            desce_no_heap(heap, n, maior_filho);
        }
    }
}

void heapsort(int *v, int n) {
    int k;
    for (k = n/2; k >= 0; k--)       /* 1) transforma em heap: O(n) */
        desce_no_heap(v, n, k);
    while (n > 1) {                  /* 2) extrai o máximo, n-1 vezes */
        troca(&v[0], &v[n - 1]);     //    raiz (máximo) vai pro fim
        n--;                         //    o fim "sai" do heap
        desce_no_heap(v, n, 0);      //    conserta a raiz
    }
}


//MergeSort

void merge(int *v, int esq, int meio, int dir) {
    int aux[MAX];                    // vetor auxiliar (o "rascunho")
    int i = esq, j = meio + 1, k = 0;

    // intercala: pega sempre o menor entre v[i] e v[j]
    while (i <= meio && j <= dir)
        if (v[i] <= v[j])
            aux[k++] = v[i++];
        else
            aux[k++] = v[j++];

    // copia o resto de quem não terminou
    while (i <= meio) aux[k++] = v[i++];
    while (j <= dir)  aux[k++] = v[j++];

    // copia de volta pro vetor original
    for (i = esq, k = 0; i <= dir; i++, k++)
        v[i] = aux[k];
}

void mergesort(int *v, int esq, int dir) {
    int meio = (esq + dir) / 2;
    if (esq < dir) {
        mergesort(v, esq, meio);        // divisão: ordena a 1ª metade
        mergesort(v, meio + 1, dir);    // divisão: ordena a 2ª metade
        merge(v, esq, meio, dir);       // conquista: junta
    }
}





