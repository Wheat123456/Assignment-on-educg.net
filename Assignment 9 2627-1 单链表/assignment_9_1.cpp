/*
1. 实验10-2：逆序建立链表

【问题描述】输人若干个正整数(输人-1为结束标志)，要求按输人数据的逆序建立一个链表，并输出。试编写相应程序。

【样例输入】

1 2 3 4 5 6 7 -1

【样例输出】

7 6 5 4 3 2 1
*/
#include <iostream>

struct num_list{
    int n;
    num_list *next;
};

int main(){
    num_list *head = NULL, *p;
    int num, size = sizeof(num_list);
    while(1){
        std::cin >> num;
        if(num == -1) break;
        p = (num_list *)malloc(size);
        p->n = num;
        p->next = head;
        head = p;
    }
    for(num_list *t = head; t != NULL; t = t->next){
        std::cout << t->n << ' ';
    }
    std::cout << std:: endl;
}