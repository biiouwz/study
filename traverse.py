class TNode:
    def __init__(self,data,left,right):
        self.data = data
        self.left = left
        self.right = right


def preorder(n):
    if n is None:              #종료 조건
        return
    print(n.data, end="")     #루트 노트 방문
    preorder(n.left)
    preorder(n.right)



def inorder(n):
    if n is None:
        return
    inorder(n.left)
    print(n.data, end=' ')
    inorder(n.right)



def postorder(n):
    if n is None:
        return
    postorder(n.left)
    postorder(n.right)
    print(n.data, end=' ')



if __name__=='__main__':

    D = TNode('D', None, None)
    E = TNode('E', None, None)
    C = TNode('C', None, None)
    B = TNode('B', D, E)
    A = TNode('A', B, C)


    #순회 출력
    print("Pre : ", end='')
    preorder(A)
    print()

    print('In : ', end='')
    inorder(A)
    print()

    print("Post : ", end='')
    postorder(A)
    print()
