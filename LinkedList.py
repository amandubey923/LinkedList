class Node:
    def __init__(self, data1, next1=None):
        self.data = data1
        self.next = next1
def convertArr2LL(arr):
    head = Node(arr[0])
    mover = head
    for i in range(1, len(arr)):
        temp = Node(arr[i])
        mover.next = temp
        mover = temp
    return head
def main():
    head1 = Node(1, None)
    head2 = Node(2, None)
    print(head1.data)
    print(head2)
    arr = [12, 2, 3, 4, 5]
    head3 = convertArr2LL(arr)
    print(head3.data)
if __name__ == "__main__":
    main()
