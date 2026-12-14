#include <stdio.h>

#define MAX_SIZE 20

typedef struct SubSetK {
    int n_result;       // 这个是答案的个数
    int aset[MAX_SIZE];     // 存数组
    int n_size;     // 长度
    int K;
} SubSetK;

void init(SubSetK *subsetk);
void DFS(SubSetK *subsetk, int cur_dep,int cur_sum);

int main(void) {
    SubSetK test;
    init(&test);
    DFS(&test, 0, 0);
    printf("%d\n", test.n_result);
    return 0;
}

void init(SubSetK *subsetk) {
	subsetk->n_size = 6;
	subsetk->n_result = 0;
	subsetk->K = 6;
	for(int z = 0; z<subsetk->n_size; z++)
		subsetk->aset[z] = z+1;
}

void DFS(SubSetK *subsetk, int cur_dep,int cur_sum) {
    if(cur_dep == subsetk->n_size){
        if(cur_sum == subsetk->K) {
            subsetk->n_result++;
        }
        return;
    }       // 深度和大小
    DFS(subsetk, cur_dep+1, cur_sum + subsetk->aset[cur_dep]);
    DFS(subsetk, cur_dep+1, cur_sum);
}



// #include <stdio.h>

// #define MaxArraySize 10
// typedef struct Permutation {
//     int n_size;     // 需要全排列的长度，个数
//     int n_result;       // 全排列出来的答案个数
// } Permutation;

// void DFS(Permutation *permutation, int n) {
//     if(n > permutation->n_size) {
//         permutation->n_result++;
//         return;
//     }
//     for(int z=0;z<n;z++) {
//         DFS(permutation,n+1);
//     }
// }

// int main() {
//     Permutation per;
//     per.n_size = 3;
//     DFS(&per, 1);
//     printf("%d\n", per.n_result);
//     return 0;
// }
