global s
class TNode:
    def __init__(self,data,left,right):
        self.data = data
        self.left = left
        self.right = right


# 전위 순회
def preorder(n):
    global s
    if n is None:              #종료 조건
        return
    if n.left is None and n.right is None:   
        s = s + n.data     #루트 노트 방문
    preorder(n.left)
    preorder(n.right)
    return s



#중위 순회
def inorder(n):
    if n is None:
        return
    inorder(n.left)
    if n.data>16:
        print(n.data, end = ' ')
    inorder(n.right)


#후위 순회
def postorder(n):
    global j
    if n is None:
        return
    postorder(n.left)
    postorder(n.right)
    j+=1



if __name__=='__main__':
    s = 0
    F = TNode(25, None, None)
    E = TNode(17, None, None)
    D = TNode(4, None, None)
    C = TNode(20, E, F)
    B = TNode(8, D, None)
    A = TNode(15, B, C)
    
    print("루트 및 루트의 자식 노드 : ", A.data,B.data,C.data);
    
    print("루트 및 루트의 자식 노드의 데이터 : ", end=' ')
    inorder(A)
    print('입니다.')

    print("16보다 큰 데이터는 ", end=' ')
    inorder(A)
    print("입니다.")

    print('단말 노드의 합계 = ', end=' ')
    print(preorder(A), end='')
    print()

    print('전체 노드의 개수 = ', end=' ')
    j=0
    postorder(A)
    print(j, end=' ')
    print('개')