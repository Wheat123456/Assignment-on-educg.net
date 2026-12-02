/*
4. 实验10-4：链表逆置

【问题描述】输人若千个正整数(输人-1为结束标志)建立一个单向链表，再将链表逆置后输出，即表头置为表尾，表尾置为表头。试编写相应程序。

【样例输入】

1 2 3 4 5 6 -1

【样例输出】

6 5 4 3 2 1
*/
#include <iostream>

struct num_node{
    int n;
    num_node *next;
};

int main(){
    int num, size = sizeof(num_node);
    num_node *head = NULL, *tail = NULL, *p;
    while(1){
        std::cin >> num;
        if(num == -1) break;
        p = (num_node *)malloc(size);
        p->n = num;
        p->next = NULL;
        if(head == NULL) head = p;
        else tail->next = p;
        tail = p;
    }
    if(head->next == NULL){
        std::cout << head->n << std::endl;
        return 0;
    }
    num_node *head2 = tail, *tail2 = tail;
    while(head->next != NULL){
        p = head;
        while(p->next->next != NULL) p = p->next;
        tail2->next = p->next;
        p->next = NULL;
        tail2 = tail2->next;
    }
    tail2->next = head;
    tail2 = tail2->next;
    for(num_node *t = head2; t != NULL; t = t->next){
        std::cout << t->n << ' ';
    }
    std::cout << std::endl;
}