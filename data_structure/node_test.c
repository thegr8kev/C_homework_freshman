#include <stdio.h>
#include <stdlib.h>

typedef int ElemType;
typedef struct node{
    ElemType data;
    struct node *next;
}Node;

Node* initList()
{
    Node *head = (Node*)malloc(sizeof(Node));
    head->data = 0;
    head->next = NULL;
    return head;
}

Node* insertHead(Node *L, ElemType e)
{
    Node *p = (Node*)malloc(sizeof(Node));
    p->data = e;
    p->next = L->next;
    L->next = p;
    return 1;
}

Node* insertTail(Node *L, ElemType e)
{
    Node *p = (Node*)malloc(sizeof(Node));
    p->data = e;
    tail->next = p;
    p->next = NULL;
    return p; //返回新的尾节点
}

int insertNode(Node* L, int pos, ElemType e)
{
    Node *p = L
    int i = 0;
    while (i < pos - 1){
        p = p->next;
        i++;
        if (p == NULL){
            return 0;
        }
    }

    Node *q = (Node*)malloc(sizeof(Node));
    q->data = e;
    q->next = p->next;
    p->next = q;
    return 1;
}

int deleteNode(Node *L, int pos)
{
    Node *p = L;
    int i = 0;

    while(i < pos - 1){
        p = p->next;
        i++;
        if (p == NULL){
            return 0;
        }
    }

    if (p->next == NULL){
        printf("Position %d does not exist.\n", pos);
        return 0;
    }

    Node *q = p->next; //q指向要删除的节点
    p->next = q->next; //让要删除节点的前驱指向要删除节点的后继
    free(q);
    return 1;

}


int listLength(Node *L)
{
    Node *p = L;
    int length = 0;
    while (p != NULL){
        p = p->next;
        length++;
    }

    return length;
}

void freelist(Node *L)
{
    Node *p = L;
    Node *q;

    while (p != NULL){
        q = p->next;
        free(p);
        p = q;
    }
    L->next = NULL;
}

//查找倒数第k个节点
int findKthToLast(Node *L, int k, ElemType *e)
{
    Node *fast = L->next;
    Node *slow = L->next;

    for (int i = 0; i < k; i++){
        fast = fast->next;
    }

    while(fast != NULL){
        fast = fast->next;
        slow = slow->next;
    }
    *e = slow->data;
    return 1;
}

//查找两个节点共同后缀的起始位置
Node* findCommonSuffix(Node *A, Node *B)
{
    if (A == NULL || B == NULL){
        return NULL;
    }
    //计算两个链表的长度
    Node *p = A;
    int lengthA = 0;
    int lengthB = 0;

    while (p != NULL){
        p = p->next;
        lengthA++;
    }

    p = B;
    while (p != NULL){
        p = p->next;
        lengthB++;
    }

    Node *fast;
    Node *slow;
    int step;
    if (lengthA > lengthB){
        fast = A;
        slow = B;
        step = lengthA - lengthB;

    }else{
        fast = B;
        slow = A;
        step = lengthB - lengthA;
    }

    for (int i = 0; i < step; i++){
        fast = fast->next;
    }

    while(fast != slow){
        fast = fast->next;
        slow = slow->next;
    }

    return fast;
}

//删除绝对值相同的节点
void removeNode(Node *L, int n)
{
    Node *p = L;
    int index; //数组的下标
    int *q = (int*)malloc(sizeof(int) * (n + 1)); //标记绝对值是否出现过的哈希标记数组，下标代表绝对值
    
    for (int i = 0; i < n + 1; i++){
        *(q + i) = 0;
    } //初始化数组为0

    while (p->next != NULL){
        index = abs(p->next->data); //绝对值作为下标  p永远是待判断节点的前驱节点
        if (*(q + index) == 0){
            *(q + index) = 1; //把0变成1
            p = p->next; //继续遍历
        } else{
            Node *temp = p->next; //删除节点的过程
            p->next = temp->next;
            free(temp);
        }
    }
    free(q);
}

//反转链表
Node* reverseList(Node *L)
{
    Node *first = NULL;
    Node *second = L->next;
    Node *third;

    while (second != NULL){
        third = second->next;
        second->next = first; //反转指向
        first = second;
        second = third; //交换位置
    }
    Node *hd = initList();
    hd->next = first;
    return hd;
}

//删除链表中间节点
int delMidNode(Node *p)
{
    Node *fast = p->next;
    Node *slow = p;

    while (fast != NULL && fast->next != NULL){
        fast = fast->next->next;
        slow = slow->next;
    }
    Node *q = slow->next;
    slow->next = q->next;
    free(q);
    return 1;
}

//以o（1）复杂度为目标将链表重新排序
void reOrderListr(Node *p)
{
    //先找到链表的中点，利用快慢指针
    Node *fast = p->next;
    Node *slow = p;

    while (fast != NULL && fast->next != NULL){
        fast = fast->next->next;
        slow = slow->next;
    }

    Node *first = NULL;
    Node *second = slow->next;
    slow->next = NULL; //断开链表
    Node *third = NULL;

    while (second != NULL){
        third = second->next; //保存后继节点
        second->next = first; //反转指向
        first = second;
        second = third; //交换位置(向前移动指针)
    }

    Node *p1 = p->next;
    Node *q1 = first;
    Node *p2, *q2;
    while(p1 != NULL && q1 != NULL){
        p2 = p1->next;
        q2 = q1->next;
        
        p1->next = q1;
        q1->next = p2;

        p1 = p2;
        q1 = q2;
    }

}

//判断链表是否有环
int isCycle(Node *L)
{
    Node *fast = L->next;
    Node *slow = L->next;

    while (fast != NULL && fast->next != NULL){
        fast = fast->next->next;
        slow = slow->next;

        if (fast == slow){
            return 1; //有环
        }
    }

    return 0;
}

//找链表有环入口
Node* findCycleEntry(Node *L)
{
    Node *fast = L;
    Node *slow = L;

    while (fast != NULL && fast ->next != NULL){
        fast = fast->next->next;
        slow = slow->next; //找到环的相遇点

        if (fast == slow){
            Node *p = fast;
            int count= 1;
            while (p->next != slow){
                count++;
                p = p->next;
            }

            fast = L;
            slow = L;

            for (int i = 0; i < count; i++){
                fast = fast->next;
            } //fast先走count步，slow从头开始走

            while (fast != slow){
                fast = fast->next;
                slow = slow->next;
            }

            return slow; //返回环的入口节点
        }
    }
}

//双向链表
typedef int ElemType;

typedef struct node{
    ElemType data;
    struct node *next, *prev;
} Node;

//双向链表的头插法
int insertDHead(Node *L, ElemType e)
{
    Node *p = (Node*)malloc(sizeof(Node));
    p->data = e;
    p->next = L->next;
    p->prev = L;

    if (L->next != NULL){
        L->next->prev = p;
    }
    L->next = p; //必须实现节点之间的双向连接
    return 1;
}

//双向链表的尾插法

Node* insertDTail(Node *L, ElemType e)
{
    Node *p = (Node*)malloc(sizeof(Node));
    p->data = e;
    p->prev = tail;
    tail->next = p; //必须实现节点之间的双向连接
    p->next = NULL;
    return p;
}

//插入节点
int insertDNode(Node *L, int pos, ElemType e)
{
    int i = 0;
    Node *p = L;
    while (i < pos - 1){
        p = p->next;
        i++;
        if (p == NULL){
            return 0;
        } //遍历找到要插入的位置
    }

    //创造新节点
    Node *q = (Node*)malloc(sizeof(Node));
    q->data = e;
    q->next = p->next;
    q->next->prev = q; //新节点的后继节点的前驱指向新节点
    p->next = q; //新节点的前驱节点的后继指向新节点
    return 1;
}

//删除节点
int deleteDNode(Node *L, int pos)
{
    Node *p = L;
    int i = 0;
    while (i < pos - 1){
        p = p->next;
        i++;
        if (p == NULL){
            return 0;
        }
    }

    if (p->next != NULL){
        Node *q = p->next;
        p->next = q->next;
        if (q->next != NULL){
            q->next->prev = p;
        }
        free(q);
    }
    return 1;
}

