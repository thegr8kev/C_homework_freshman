typedef struct{
    ElemType *data;
    int length;
}SeqList;

SeqList *initList(SeqList *L)
{
    SeqList *L = (SeqList *)malloc(sizeof(SeqList));
    L->data = (ElemType *)malloc(sizeof(ElemType) * MAXSIZE);
    L->length = 0;
    return L;
}

Seqlist *GetElem(Seqlist *L, int i, ElemType *e)
{
    if (i < 1 || i > L->length){
        return 0;
    }
    *e = L->data[i - 1];
    return 1;
}