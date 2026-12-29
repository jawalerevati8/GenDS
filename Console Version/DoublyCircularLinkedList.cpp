#include<iostream>
using namespace std;

template <class T>
struct Dnode
{
    T data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;
};

template <class T>
class DoublyCLL
{
    private:
        struct Dnode<T> * first;
        int iCount;

    public:
        DoublyCLL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T no, int pos);
        void DeleteAtPos(int pos);
};

template <class T>
DoublyCLL<T>::DoublyCLL()
{
    cout<<"Inside constructor of DoublyCLL\n";

    this->first = NULL;
    this->iCount = 0;
}

template <class T>
void DoublyCLL<T>::InsertFirst(T no)
{
    struct Dnode<T> * newn = NULL;
    struct Dnode<T> * last = NULL;

    newn = new struct Dnode<T>;

    newn->data = no;

    if(this->first == NULL)
    {
        newn->next = newn;
        newn->prev = newn;

        this->first = newn;
    }
    else
    {
        last = this->first->prev;

        newn->next = this->first;
        newn->prev = last;

        last->next = newn;
        this->first->prev = newn;

        this->first = newn;
    }

    this->iCount++;
}

template <class T>
void DoublyCLL<T>::InsertLast(T no)
{
    struct Dnode<T> * newn = NULL;
    struct Dnode<T> * last = NULL;

    newn = new struct Dnode<T>;

    newn->data = no;

    if(this->first == NULL)
    {
        newn->next = newn;
        newn->prev = newn;

        this->first = newn;
    }
    else
    {
        last = this->first->prev;

        newn->next = this->first;
        newn->prev = last;

        last->next = newn;
        this->first->prev = newn;
    }

    this->iCount++;
}

template <class T>
void DoublyCLL<T>::DeleteFirst()
{
    struct Dnode<T> * last = NULL;
    struct Dnode<T> * temp = NULL;

    if(this->first == NULL)
    {
        return;
    }
    else if(this->first->next == this->first)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        last = this->first->prev;
        temp = this->first;

        this->first = this->first->next;

        this->first->prev = last;
        last->next = this->first;

        delete temp;
    }

    this->iCount--;
}

template <class T>
void DoublyCLL<T>::DeleteLast()
{
    struct Dnode<T> * last = NULL;

    if(this->first == NULL)
    {
        return;
    }
    else if(this->first->next == this->first)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        last = this->first->prev;

        last->prev->next = this->first;
        this->first->prev = last->prev;

        delete last;
    }

    this->iCount--;
}

template <class T>
void DoublyCLL<T>::Display()
{
    struct Dnode<T> * temp = NULL;

    if(this->first == NULL)
    {
        cout<<"Linked List is empty\n";
        return;
    }

    temp = this->first;

    cout<<"NULL <- ";

    do
    {
        cout<<"| "<<temp->data<<" | <=> ";
        temp = temp->next;
    }
    while(temp != this->first);

    cout<<"(First)\n";
}

template <class T>
int DoublyCLL<T>::Count()
{
    return this->iCount;
}

template <class T>
void DoublyCLL<T>::InsertAtPos(T no, int pos)
{
    struct Dnode<T> * newn = NULL;
    struct Dnode<T> * temp = NULL;

    int i = 0;

    if(pos < 1 || pos > this->iCount + 1)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(pos == 1)
    {
        this->InsertFirst(no);
    }
    else if(pos == this->iCount + 1)
    {
        this->InsertLast(no);
    }
    else
    {
        newn = new struct Dnode<T>;

        newn->data = no;

        temp = this->first;

        for(i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        newn->prev = temp;

        temp->next->prev = newn;
        temp->next = newn;

        this->iCount++;
    }
}

template <class T>
void DoublyCLL<T>::DeleteAtPos(int pos)
{
    struct Dnode<T> * temp = NULL;

    int i = 0;

    if(this->first == NULL)
    {
        return;
    }

    if(pos < 1 || pos > this->iCount)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(pos == 1)
    {
        this->DeleteFirst();
    }
    else if(pos == this->iCount)
    {
        this->DeleteLast();
    }
    else
    {
        temp = this->first;

        for(i = 1; i < pos; i++)
        {
            temp = temp->next;
        }

        temp->prev->next = temp->next;
        temp->next->prev = temp->prev;

        delete temp;

        this->iCount--;
    }
}

int main()
{
    DoublyCLL<int> dobj;
    int iRet = 0;

    dobj.InsertFirst(51);
    dobj.InsertFirst(21);
    dobj.InsertFirst(11);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of nodes are: "<<iRet<<"\n";

    dobj.InsertLast(101);
    dobj.InsertLast(111);
    dobj.InsertLast(121);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of nodes are: "<<iRet<<"\n";

    dobj.InsertAtPos(60,3);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of nodes are: "<<iRet<<"\n";

    dobj.DeleteAtPos(3);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of nodes are: "<<iRet<<"\n";

    dobj.DeleteFirst();

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of nodes are: "<<iRet<<"\n";

    dobj.DeleteLast();

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of nodes are: "<<iRet<<"\n";

    return 0;
}