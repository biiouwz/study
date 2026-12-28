class TNode:
    def __init__(self, data, left, right):
        self.data = data
        self.left = left
        self.right = right


def count_node(n):

    if n is None:
        return 0

    return n.data + count_node(n.left) + count_node(n.right)


def count_leaf(n):

    if n is None:
        return 0


    if n.left is None and n.right is None:
        return n.data


    return count_leaf(n.left) + count_leaf(n.right)


def calc_height(n):

    if n is None:
        return 0


    left_h = calc_height(n.left)
    right_h = calc_height(n.right)

    return max(left_h, right_h) + n.data


if __name__ == "__main__":

    g = TNode(70, None, None)
    f = TNode(60, None, g)
    d = TNode(40, None, None)
    e = TNode(50, None, None)
    b = TNode(20, d, e)
    c = TNode(30, f, None)
    a = TNode(10, b, c)

    print("TotalCost :", count_node(a))
    print("FinalCost :", count_leaf(a))
    print("MaxCost :", calc_height(a))