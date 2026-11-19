//Assuma que você tem um Max-Heap implementado em um vetor int *v e um inteiro n que guarda o tamanho atual (quantidade de elementos no heap). Escreva a função void SobeHeap(int *v, int k) que faz o elemento no índice k subir até a posição correta (mantendo a propriedade de Max-Heap). Use as fórmulas matemáticas para achar o pai.

Item Inserir(p_fp fprio, Item item){
    fprio->v[fprio->n] = item;
    fprio->n++;
    SobeHeap(fprio, fprio->n-1);
}

void SobeHeap(int *v, int k){
    if (k > 0 && fprio->v[(k-1)/2] < fprio->v[k]){
        Troca(&fprio->v[(k-1)/2], &fprio->v[k]);
        SobeHeap(fprio, (k-1)/2); 
    }
}

//Explique por que a operação de "Extrair o Máximo" em um Max-Heap tem complexidade O(log n), enquanto a operação de "Extrair o Máximo" em um vetor desordenado tem complexidade O(n).

Ao extrair o máximo em um vetor desordenado, será necessário passar de item em item no vetor até encontrar o maior, enquanto no max heap a altura da árvore é proporcional a log(n+1), logo, para chegar a raíz custará O(log n).


//Escreva a função void BubbleSort(int *v, int n) com a otimização de parada (se não houver trocas em uma rodada, o vetor já está ordenado e o algoritmo para).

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

//Explique por que o pior caso do Bubble Sort é O(n²). Dê um exemplo de vetor de 5 elementos que cause esse pior caso e conte quantas trocas são feitas.

Vetor invertido, 25 trocas.
