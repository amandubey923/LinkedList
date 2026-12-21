class Node{
    
    int data;
    Node next;
    Node(int data1, Node next1){
        this.data = data1;
        this.next = next1;
    }
    Node(int data1){
        this.data = data1;
        this.next = null;
    }
};


public class LinkedList{
    private static Node convertArr2LL(int [] arr){
        Node head = new Node(arr[0]);
        Node mover = head;
        for(int i=1; i<arr.length; i++){
            Node temp = new Node(arr[i]);
            mover.next = temp;
            mover = temp;
       }
        return head;
    }
    public static void main(String[] args){
        Node head1 = new Node(1, null);
        Node head2 = new Node(2, null);
        System.out.println(head1.data);
        System.out.println(head2);
        int arr[] = {12, 2, 3, 4, 5};
        Node head3 = convertArr2LL(arr);
        System.out.println(head3.data);
    }
}