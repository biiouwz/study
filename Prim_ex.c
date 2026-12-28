#include <stdio.h>

#define MAX 4      // MAX = 4
#define INF 9999

typedef struct GraphType {
    int n;     // 정점의 개수를 저장하는 변수
    int adj_mat[MAX][MAX];     // 인접행렬
} GraphType;

void init(GraphType* g) {
    g->n = MAX;

    for (int i = 0; i < MAX; i++) {
        for (int j = 0; j < MAX; j++) {
            g->adj_mat[i][j] = 0;
        }
    }
}

void insert_edge(GraphType* g, int u, int v, int weight) {   // u = 출발 정점, v = 도착 정점
    g->adj_mat[u][v] = weight;
    g->adj_mat[v][u] = weight;     // 무방향 그래프라서 있는 코드. 방향 그래프면 없어도 됨
}

void prim(GraphType* g, int start) {
    int selected[MAX] = {0};    // MAX 크기의 배열 생성 | 0으로 채움        MST에 포함(선택)된 정점
    int total_weight = 0;    // 가중치의 합 저장을 위한 변수

    selected[start] = 1;     // 출발 정점 0이 선택되었다는 신호     True = 선택되었다  False = 선택되지 않았다

    printf("Prim MST 간선\n");

    for (int count = 0; count < g->n - 1; count++) {
        int min = INF;
        int u = -1;
        int v = -1;     // 간선이 선택되지 않은것을 표현하기 위해 배열 0,1,2,3 이 아닌 다른 수로 초기화

        for (int i = 0; i < g->n; i++) {
            if (selected[i]) {     // 선택된 정점 중에서
                for (int j = 0; j < g->n; j++) {
                    if (!selected[j] && g->adj_mat[i][j] != 0) {    // 연결된 간선들 중에서 가중치가 0이 아닌 정점을 찾는것
                        if (g->adj_mat[i][j] < min) {
                            min = g->adj_mat[i][j];
                            u = i;
                            v = j;
                        }
                    }
                }
            }
        }

        selected[v] = 1;
        total_weight += min;

        printf("%d - %d : %d\n", u, v, min);
    }

    printf("총 가중치 : %d\n", total_weight);
}

int main() {
    GraphType g;

    init(&g);

    insert_edge(&g, 0, 1, 10);
    insert_edge(&g, 0, 2, 6);
    insert_edge(&g, 0, 3, 5);
    insert_edge(&g, 1, 3, 15);
    insert_edge(&g, 2, 3, 4);

    prim(&g, 0);   // 0 = 출발 정점

    return 0;
}