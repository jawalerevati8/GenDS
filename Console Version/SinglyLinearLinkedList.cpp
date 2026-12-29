#include<iostream>
using namespace std;

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next;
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

int main()
{
    SinglyLLL<int> sobj;
    int iRet = 0;

    sobj.InsertFirst(51);
    sobj.InsertFirst(21);
    sobj.InsertFirst(11);
    
    sobj.Display();

    iRet = sobj.Count();
    cout<<"Number are nodes are : "<<iRet<<endl;

    sobj.InsertLast(101);
    sobj.InsertLast(111);
    sobj.InsertLast(121);

    sobj.Display();
    
    iRet = sobj.Count();
    cout<<"Number of elements are : "<<iRet<<endl;
    
    sobj.InsertAtPos(105,5);

    sobj.Display();
    
    iRet = sobj.Count();

    cout<<"Number of elements are : "<<iRet<<endl;

    sobj.DeleteAtPos(5);

    sobj.Display();
    
    iRet = sobj.Count();
    cout<<"Number of elements are : "<<iRet<<endl;

    sobj.DeleteFirst();

    sobj.Display();
    
    iRet = sobj.Count();
    cout<<"Number of elements are : "<<iRet<<endl;

    sobj.DeleteLast();

    sobj.Display();
    
    iRet = sobj.Count();
    cout<<"Number of elements are : "<<iRet<<endl;

    return 0;
}