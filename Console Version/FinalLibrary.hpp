#include<stdio.h>
using namespace std;

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next; 
};

template <class T>
struct Dnode
{
    T data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;
};

template <class T>
class SinglyLLL
{
    private:
        struct Snode<T> * first;
        int iCount;

    public:
        SinglyLLL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void DeleteAtPos(int pos);
        void InsertAtPos(T no, int pos);
};

template <class T>
SinglyLLL<T>::SinglyLLL()
{
    cout<<"Inside constructor of SinglyLLL\n";

    this->first = NULL;
    this->iCount = 0;
}

template <class T>
void SinglyLLL<T>::InsertFirst(T no)
{
    struct Snode<T> * newn = NULL;

    newn = new struct Snode<T>;

    newn->data = no;
    newn->next = NULL;
    
    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }

    iCount++;
}

template <class T>
void SinglyLLL<T>::InsertLast(T no)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;

    newn = new struct Snode<T>;

    newn->data = no;
    newn->next = NULL;
   
    if(first == NULL)
    {
        first = newn;
    }
    else
    {
    temp = first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }
    iCount++;
}

template <class T>
void SinglyLLL<T>::DeleteFirst()
{
    struct Snode<T> * temp = NULL;

    if(first == NULL)                 
    {
        return ;
    }
    else if(first->next == NULL)  
    {   
        delete first;
        first = NULL;
    }
    else                              
    {
        temp = first;

        first = first -> next;

        delete temp;
    }
    iCount--;
}

template <class T>
void SinglyLLL<T>::DeleteLast()
{
    struct Snode<T> * temp = NULL;

    if(first == NULL)                 
    {
        return ;
    }
    else if(first->next == NULL)      
    {
        delete first;
        first = NULL;
    }
    else                             
    {
        temp = first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }
        delete temp->next;

        temp -> next = NULL;
    }
    iCount--;
}

template <class T>
void SinglyLLL<T>::Display()
{
    struct Snode<T> * temp = NULL;
    {
        temp = first;

        while(temp != NULL)
        {
        cout<<"| "<<temp->data<<" | ->";
        temp = temp->next;
        }

        cout<<"NULL\n";
    }

}

template <class T>
int SinglyLLL<T>::Count()
{
    return iCount;
}

template <class T>
void SinglyLLL<T>::DeleteAtPos(int pos)
{
    struct Snode<T> * temp = NULL;
    struct Snode<T> * target = NULL;
    int i = 0;
    
    if((pos < 1) || (pos > iCount))
    {
        cout<<"Invalid position\n";
        return;
    }
    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == iCount)
    {
        DeleteLast();
    }
    else
    {
    temp = first;

    for(i = 1; i < pos-1; i++)
    {
        temp = temp->next;
    }

    target = temp->next;
    temp->next = temp->next->next;

    delete target;

    iCount--;
    }
}

template <class T>
void SinglyLLL<T>::InsertAtPos(T no, int pos)
{
    struct Snode<T> * temp = NULL;
    struct Snode<T> * newn = NULL;
    int i = 0;

   if((pos < 1) || (pos > iCount+1))
    {
        cout<<"Invalid position\n";
        return;
    }
    if(pos == 1)
    {
        InsertFirst(no);
    }
    else if(pos == iCount+1)
    {
        InsertLast(no);
    }
    else
    {
        temp = first;

        newn = new Snode<T>;

        newn->data = no;
        newn->next = NULL;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}

template <class T>
class SignlyCLL
{
    private:
        struct Snode<T> * first;
        int iCount;
    
    public:
        SignlyCLL();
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
SignlyCLL<T>::SignlyCLL()
{
    cout<<"Inside constructor of SinglyLLL\n";

    this->first = NULL;
    this->iCount = 0;
}

template <class T>
void SignlyCLL<T>::InsertFirst(T no)
{
    struct Snode<T> * newn = NULL;
    
    newn = new struct Snode<T>;

    newn->data = no;
    newn->next = NULL;

    newn->next = this->first;
    this->first = newn;

    this->iCount++;
}

template <class T>
void SignlyCLL<T>::InsertLast(T no)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;

    newn = new struct Snode<T>;

    newn->data = no;
    newn->next = NULL;

    if(this->first == NULL)
    {
        this->first = newn;
    }
    else
    {
        temp = this->first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }

    this->iCount++;
}

template <class T>
void SignlyCLL<T>::DeleteFirst()
{
    struct Snode<T> * temp = NULL;

    if(this->first == NULL)
    {
        return;
    }
    else if(this->first->next == NULL)
    {
        delete this->first;

        this->first = NULL;
    }
    else
    {
        temp = this->first;
        this->first = this->first->next;

        delete temp;
    }

    this->iCount--;
}

template <class T>
void SignlyCLL<T>::DeleteLast()
{
    struct Snode<T> * temp = NULL;

    if(this->first == NULL)
    {
        return;
    }
    else if(this->first->next == NULL)
    {
        delete this->first;

        this->first = NULL;
    }
    else
    {
        temp = this->first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = NULL;
    }

    this->iCount--;
}
template <class T>
void SignlyCLL<T>::Display()
{
    if(this->first == NULL)
    {
        return;
    }

    struct Snode<T> * temp = this->first;

    while(temp != NULL)
    {
        cout<<"| "<< temp->data << " | -> ";
        temp = temp->next;
    }

    cout<<"NULL\n";
}

template <class T>
int SignlyCLL<T>::Count()
{
    return iCount;
}

template <class T>
void SignlyCLL<T>::InsertAtPos(T no, int pos)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;

    int i = 0;

    if(pos < 1 || pos > this->iCount + 1)
    {
        cout<< "Invalid position.\n";
        return;
    }

    if(pos == 1)
    {
        this->InsertFirst(no);
    }
    else if(pos == this->iCount+1)
    {
        this->InsertLast(no);
    }
    else
    {
        newn = new struct Snode<T>;

        newn->data = no;
        newn->next = NULL;

        temp = this->first;

        for(i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        this->iCount++;
    }
}

template <class T>
void SignlyCLL<T>::DeleteAtPos(int pos)
{
    int i = 0;

    struct Snode<T> * temp = NULL;
    struct Snode<T> * target = NULL;

    if(this->first == NULL)
    {
        return;
    }
    
    if(pos < 1 || pos > this->iCount)
    {
        cout<<"Invalid position.\n";
        return;
    }

    if(pos == 1)
    {
        this->DeleteFirst();
    }
    else if(pos == this->iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = this->first;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;
        
        temp->next = temp->next->next;
        delete target;

        this->iCount--;
    }
}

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

template<class T>
class Queue
{
    private:
        Snode<T> *first;
        int iCount;

    public:
        Queue()
        {
            first = NULL;
            iCount = 0;
        }

        void Enqueue(T no)
        {
            Snode<T> *newn = NULL;
            Snode<T> *temp = NULL;

            newn = new Snode<T>;

            newn->data = no;
            newn->next = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                temp = first;

                while(temp->next != NULL)
                {
                    temp = temp->next;
                }

                temp->next = newn;
            }

            iCount++;
        }

        T Dequeue()
        {
            T iRet = T();
            Snode<T> *temp = NULL;

            if(first == NULL)
            {
                cout<<"Queue is empty"<<endl;
                return T();
            }
            else
            {
                iRet = first->data;
                temp = first;
                first = first->next;

                delete temp;
                iCount--;

                return iRet;
            }
        }

        void Display()
        {
            Snode<T> *temp = first;

            cout<<"Elements of queue are : "<<endl;

            while(temp != NULL)
            {
                cout<<"| "<<temp->data<<" | - ";
                temp = temp->next;
            }

            cout<<endl;
        }

        int Count()
        {
            return iCount;
        }
};

template <class T>
class DoublyLLL
{
    private:
        struct Dnode<T> * first;
        struct Dnode<T> * last;
        int iCount;

    public:
        DoublyLLL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void DeleteAtPos(int pos);
        void InsertAtPos(T no, int pos);
};

template <class T>
DoublyLLL<T>::DoublyLLL()
{
    cout<<"Inside constructor of DoublyLLL\n";

    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

template <class T>
void DoublyLLL<T>::InsertFirst(T no)
{
    struct Dnode<T> * newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;

        first = newn;
    }

    iCount++;
}

template <class T>
void DoublyLLL<T>::InsertLast(T no)
{
    struct Dnode<T> * newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        newn->prev = last;
        last = newn;
    }

    iCount++;
}

template <class T>
void DoublyLLL<T>::DeleteFirst()
{
    if(first == NULL && last == NULL)
    {
        return;
    }
    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        first = first -> next;
        delete first->prev;

        first->prev = NULL;
    }
    iCount--;
}

template <class T>
void DoublyLLL<T>::DeleteLast()
{
    struct Dnode<T> * temp = NULL;

    if(first == NULL && last == NULL)
    {
        return;
    }
    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;

        while(temp -> next != last)
        {
            temp = temp -> next;
        }

        delete last;
        last = temp;

        last->next = NULL;
    }
    iCount--;
}

template <class T>
void DoublyLLL<T>::Display()
{
    if(first == NULL && last == NULL)
    {
        return;
    }

    struct Dnode<T> * temp = first;

    cout<<"NULL <=> ";

    while (temp != NULL)
    {
        cout<<"| "<<temp->data<<" | <=> ";
        temp = temp -> next;
    }
    
    cout<<"NULL\n";
}

template <class T>
int DoublyLLL<T>::Count()
{
    return iCount;
}

template <class T>
void DoublyLLL<T>::DeleteAtPos(int pos)
{
    struct Dnode<T> * temp = NULL;
    struct Dnode<T> * target = NULL;
    
    int i = 0;
    
    if(pos < 1 || pos > iCount)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;

        temp->next = target->next;
        temp->next->prev = temp;

        delete target;

        iCount--;
    }
}

template <class T>
void DoublyLLL<T>::InsertAtPos(T no, int pos)
{
    struct Dnode<T> * temp = NULL;
    struct Dnode<T> * newn = NULL;

    int i = 0;

    if(pos < 1 || pos > iCount+1)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(pos == 1)
    {
        InsertFirst(no);
    }
    else if(pos == iCount+1)
    {
        InsertLast(no);
    }
    else
    {
        newn = new struct Dnode<T>;

        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;

        for(i = 1; i < pos -1; i++)
        {
            temp = temp -> next;
        }

        newn->next = temp -> next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

        iCount++;
    }
}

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