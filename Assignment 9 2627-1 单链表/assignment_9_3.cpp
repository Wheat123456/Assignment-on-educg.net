/*
3. 实验10-3：删除单项链表偶数值节点

【问题描述】输人若干个正整数(输入-1 为结束标志)，并建立个单向链表，将其中的偶数值结点删除后输出。试编写相应程序。

【样例输入】

1 2 3 4 5 6 7 -1

【样例输出】

1 3 5 7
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
    while(head != NULL && head->n%2 == 0){
        p = head;
        head = head->next;
        free(p);
    }
    if(head != NULL){
        num_node *t = head;
        while(t->next != NULL){
            if(t->next->n%2 == 0){
                p = t->next;
                t->next = t->next->next;
                free(p);
            }else{
                t = t->next;
            }
        }
        for(t = head; t != NULL; t = t->next){
            std::cout << t->n << ' ';
        }
    }
    std::cout << std::endl;
}