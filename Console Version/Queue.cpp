
#include<iostream>
using namespace std;

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next; 
};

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

int main()
{
    Queue<int> qobj;
    int iRet = 0;

    qobj.Enqueue(11);
    qobj.Enqueue(21);
    qobj.Enqueue(51);
    qobj.Enqueue(101);
    qobj.Enqueue(111);
    qobj.Enqueue(121);

    qobj.Display();

    iRet = qobj.Dequeue();
    cout<<"Removed element is : "<<iRet<<endl;

    iRet = qobj.Dequeue();
    cout<<"Removed element is : "<<iRet<<endl;

    qobj.Display();

    iRet = qobj.Count();
    cout<<"Number of elements in the queue : "<<iRet<<endl;

    return 0;
}
