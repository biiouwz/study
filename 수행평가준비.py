# [자료구조 수행평가] 크루스칼 알고리즘을 이용한 최소 비용 도로망 설계

class GraphType:
    def __init__(self, n):
        self.n = n
        # 인접 행렬 크기를 정점 개수(n)만큼 생성
        self.adj_mat = [[0 for _ in range(n)] for _ in range(n)]

def insert_edge(g, u, v, weight):
    g.adj_mat[u][v] = weight
    g.adj_mat[v][u] = weight

def find(parent, x):
    if parent[x] == x:
        return x
    parent[x] = find(parent, parent[x])
    return parent[x]

def union(parent, a, b):
    root_a = find(parent, a)
    root_b = find(parent, b)
    if root_a != root_b:
        parent[root_b] = root_a

def kruskal(g):
    edges = []
    # 인접 행렬에서 대각선 위쪽(상삼각)만 탐색하여 중복 없이 간선 리스트 구축
    for i in range(g.n):
        for j in range(i + 1, g.n):
            if g.adj_mat[i][j] != 0:
                edges.append((g.adj_mat[i][j], i, j))
    
    # 간선들을 비용(가중치) 기준으로 오름차순 정렬
    edges.sort()
    
    # 각 정점의 부모를 자기 자신으로 초기화
    parent = [i for i in range(g.n)]
    
    total_weight = 0
    selected_edges = 0

    print("=== Kruskal MST 선택된 간선 (최적의 도로망) ===")
    for weight, u, v in edges:
        # 두 정점이 서로 연결되어 있지 않다면 (사이클이 생기지 않는다면)
        if find(parent, u) != find(parent, v):
            union(parent, u, v)  # 두 정점을 하나의 집합으로 병합
            total_weight += weight
            selected_edges += 1
            print(f"도시 {u} - 도시 {v} 연결 : 비용 {weight}억 원")

        # 선택된 간선의 개수가 (정점 개수 - 1)개가 되면 최소 신장 트리 완성
        if selected_edges == g.n - 1:
            break

    print("\n[최종 결과] 모든 도시를 연결하는 총 최소 비용 :", total_weight, "억 원")

# --- 메인 실행부 ---
# 수행평가 기준 만족: 정점 6개 (0:서울, 1:대전, 2:대구, 3:부산, 4:광주, 5:강릉)
num_vertices = 6
g = GraphType(num_vertices)

# 수행평가 기준 만족: 간선 8개 (7개 이상 조건 확실하게 충족)
# insert_edge(그래프객체, 시작정점, 끝정점, 가중치/비용)
insert_edge(g, 0, 1, 10) # 서울 - 대전
insert_edge(g, 0, 2, 6)  # 서울 - 대구
insert_edge(g, 0, 3, 5)  # 서울 - 부산
insert_edge(g, 1, 3, 15) # 대전 - 부산
insert_edge(g, 2, 3, 4)  # 대구 - 부산
insert_edge(g, 2, 4, 8)  # 대구 - 광주
insert_edge(g, 3, 5, 12) # 부산 - 강릉
insert_edge(g, 4, 5, 7)  # 광주 - 강릉

# 알고리즘 실행 (입력 없이 바로 결과 출력)
kruskal(g)