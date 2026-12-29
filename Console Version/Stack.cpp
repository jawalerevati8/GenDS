
#include<iostream>
using namespace std;

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next;
};

template <class T>
class Stack
{
    private:
        struct Snode<T> *first;
        int iCount;

    public:
        Stack();

        void Push(T no);
        T Pop();
        void Display();
        int Count();
};

template <class T>
Stack<T>::Stack()
{
    cout<<"Inside Stack constructor\n";

    this->first = NULL;
    this->iCount = 0;
}

template <class T>
void Stack<T>::Push(T no)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = no;
    newn->next = NULL;

    newn->next = this->first;
    this->first = newn;

    this->iCount++;
}

template <class T>
T Stack<T>::Pop()
{
    T iRet = T();
    struct Snode<T> *temp = NULL;

    if(this->first == NULL)
    {
        cout<<"Stack is empty\n";
        return T();
    }
    else
    {
        iRet = this->first->data;

        temp = this->first;

        this->first = this->first->next;

        delete temp;

        this->iCount--;

        return iRet;
    }
}

template <class T>
void Stack<T>::Display()
{
    struct Snode<T> *temp = this->first;

    cout<<"Elements of stack are:\n";

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |\n";
        temp = temp->next;
    }

    cout<<"|_____|\n";
}

template <class T>
int Stack<T>::Count()
{
    return this->iCount;
}

int main()
{
    Stack<int> sobj;
    int iRet = 0;

    sobj.Push(11);
    sobj.Push(21);
    sobj.Push(51);
    sobj.Push(101);
    sobj.Push(111);
    sobj.Push(121);

    sobj.Display();

    iRet = sobj.Pop();
    cout<<"Popped element is: "<<iRet<<"\n";

    iRet = sobj.Pop();
    cout<<"Popped element is: "<<iRet<<"\n";

    sobj.Display();

    iRet = sobj.Count();
    cout<<"Number of elements in the stack: "<<iRet<<"\n";

    return 0;
}