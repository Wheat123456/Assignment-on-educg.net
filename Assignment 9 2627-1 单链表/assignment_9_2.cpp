/*
2. 实验10-1：单向链表的建立

【问题描述】输人若干个学生信息(包括学号、姓名和成绩)，输人学号为0时输人结束，建立一个单向链表，再输人一个成绩值，将成绩大于等于该值的学生信息输出。试编写相应程序。

【样例输入】

1 zhang 78
2 wang 80
3 Li 75
4 zhao 85
0
80

【样例输出】

2 wang 80
4 zhao 85
*/
#include <iostream>
#include <string.h>

struct stud_node{
    int num, score;
    char name[20];
    struct stud_node *next;
};

int main(){
    stud_node *head, *tail, *p;
    head = tail = NULL;
    int num, score, size = sizeof(struct stud_node);
    char name[20];
    while(1){
        std::cin >> num;
        if(num == 0) break;
        std::cin >> name >> score;
        p = (stud_node *)malloc(size);
        p->num = num;
        strcpy(p->name, name);
        p->score = score;
        // 尾部插入
        p->next = NULL;
        if(head ==NULL) head = p;
        else tail->next = p;
        tail = p;
    }
    int min;
    std::cin >> min;
    for(stud_node *ptr = head; ptr != NULL; ptr = ptr->next){
        if(ptr->score >= min)
            std::cout << ptr->num << ' ' << ptr->name << ' ' << ptr->score << std::endl;
    }
}