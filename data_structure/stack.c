//栈
#define MAXSIZE 100;
typedef int ElemType;

typedef struct{
    ElemType data[MAXSIZE];
    int top;
}Stack;

//栈的初始化及动态内存分配
Stack* initStack()
{
    Stack *s = (Stack*)malloc(sizeof(Stack));
    s->data = (ElemType*)malloc(sizeof(ElemType) * MAXSIZE);
    s->top = -1;
    return s;
}

//判断栈是否为空
int isEmpty(Stack *s)
{
    if (s->top == -1){
        printf("Empty\n");
        return 1;
    }
    else{
        return 0;
    }
}

//入栈
int push(Stack *s, ElemType e)
{
    if (s->top >= MAXSIZE){
        printf("full\n");
        return 0;
    }
    s->top++;
    s->data[s->top] = e;
    return 1;
}

//出栈
ElemType Pop(Stack *s, ElemType e)
{
    if (s->top == -1){
        printf("Empty\n");
        return 0;
    }
    *e = s->data[s->top];
    s->top--;
    return 1;
}

