#define MAXSIZE 100
typedef int ElemType;
typedef struct {
    ElemType data[MAXSIZE];
    int front;
    int rear;
} Queue;

//队列的初始化
void initQueue(Queue *Q)
{
    Q->front = 0;
    Q->rear = 0;
}

int isEmpty(Queue *Q)
{
    if (Q->front == Q->rear){
        printf("Queue is empty\n");
        return 1;
    } else{
        return 0;
    }
}

//出队
ElemType dequeue(Queue *Q)
{
    if (isEmpty(Q)){
        printf("Queue is empty, cannot dequeue\n");
        return -1; // Return an error value
    } else{
       ElemType e = Q->data[Q->front];
       Q->front++;
       return e;
    }
}

//入队
int enqueue(Queue *Q, ElemType e)
{
    if (isFull(Q)){
        printf("Queue is full, cannot enqueue\n");
        return 0;
    }

    Q->data[Q->rear] = e;
    Q->rear++;
    return 1;
}

//获取队头的数据
int getHead(Queue *Q, ElemType *e)
{
    if (isEmpty(Q)){
        printf("Queue is empty, cannot get head\n");
        return 0;
    } else{
        *e = Q->data[Q->front];
        return 1;
    }
}

//循环队列的入队
int enqueueCircular(Queue *Q, ElemType e)
{
    if ((Q->rear + 1) % MAXSIZE == Q->front){
        printf("Queue is full, cannot enqueue\n");
        return 0;
    }

    Q->data[Q->rear] = e;
    Q->rear = (Q->rear + 1) % MAXSIZE;
    return 1;
}

//循环队列的出队
int dequeueCircular(Queue *Q, ElemType *e)
{
    if (isEmpty(Q)){
        printf("Queue is empty, cannot dequeue\n");
        return 0;
    }

    *e = Q->data[Q->front];
    Q->front = (Q->front + 1) % MAXSIZE;
    return 1;
}