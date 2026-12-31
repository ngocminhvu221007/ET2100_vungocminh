// cai dat danh sach luu tru so  nguyen
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    Node*next;
};
void initList(Node* head){
    head=NULL;
}
//bo sung vao dau ds
void insertBegin(Node* head, int value){
    Node*newNode = (Node*)malloc(sizeof(int));
    newNode->data = value;
    newNode->next=head;
    head=newNode;
}
void hienThi(Node* head) {
    if (head = NULL) printf ("\n Danh sach rong");
    else {
        printf ("\n Danh sach chua: ");
        while (head != NULL) {
            printf ("%d ", head -> data);
            head->next;
        }
    }
}
int main(){
    Node* list = NULL;
    initList(list);
    insertBegin(list, 1);
    insertBegin(list, 2);
    insertBegin(list, 3);
    insertBegin(list, 4);
    insertBegin(list, 5);
}