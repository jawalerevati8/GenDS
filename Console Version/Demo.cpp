#include<iostream>
#include "FinalLibrary.hpp"
using namespace std;

int main()
{
    // Singly Linear Linked List
    cout<<"\n--- Singly Linear Linked List ---\n";

    SinglyLLL<int> obj;

    obj.InsertFirst(11);
    obj.InsertFirst(21);
    obj.InsertLast(51);
    obj.InsertLast(101);
    obj.InsertAtPos(105,2);

    obj.Display();
    cout<<"Count: "<<obj.Count()<<endl;

    obj.DeleteFirst();
    obj.DeleteLast();
    obj.DeleteAtPos(2);

    obj.Display();
    cout<<"Count: "<<obj.Count()<<endl;


    // Singly Circular Linked List
    cout<<"\n--- Singly Circular Linked List ---\n";

    SignlyCLL<int> scobj;

    scobj.InsertFirst(11);
    scobj.InsertFirst(21);
    scobj.InsertLast(51);
    scobj.InsertLast(101);
    scobj.InsertAtPos(105,2);

    scobj.Display();
    cout<<"Count: "<<scobj.Count()<<endl;

    scobj.DeleteFirst();
    scobj.DeleteLast();
    scobj.DeleteAtPos(3);

    scobj.Display();
    cout<<"Count: "<<scobj.Count()<<endl;


    // Doubly Linear Linked List
    cout<<"\n--- Doubly Linear Linked List ---\n";

    DoublyLLL<int> dlobj;

    dlobj.InsertFirst(11);
    dlobj.InsertFirst(21);
    dlobj.InsertLast(51);
    dlobj.InsertLast(101);
    dlobj.InsertAtPos(105,2);

    dlobj.Display();
    cout<<"Count: "<<dlobj.Count()<<endl;

    dlobj.DeleteFirst();
    dlobj.DeleteLast();
    dlobj.DeleteAtPos(3);

    dlobj.Display();
    cout<<"Count: "<<dlobj.Count()<<endl;


    // Doubly Circular Linked List
    cout<<"\n--- Doubly Circular Linked List ---\n";

    DoublyCLL<int> dcobj;

    dcobj.InsertFirst(11);
    dcobj.InsertFirst(21);
    dcobj.InsertLast(51);
    dcobj.InsertLast(101);
    dcobj.InsertAtPos(105,2);

    dcobj.Display();
    cout<<"Count: "<<dcobj.Count()<<endl;

    dcobj.DeleteFirst();
    dcobj.DeleteLast();
    dcobj.DeleteAtPos(3);

    dcobj.Display();
    cout<<"Count: "<<dcobj.Count()<<endl;


    // Stack
    cout<<"\n--- Stack ---\n";

    Stack<int> sobj;

    sobj.Push(10);
    sobj.Push(20);
    sobj.Push(30);
    sobj.Push(40);

    sobj.Display();
    cout<<"Count: "<<sobj.Count()<<endl;

    cout<<"Popped: "<<sobj.Pop()<<endl;

    sobj.Display();
    cout<<"Count: "<<sobj.Count()<<endl;


    // Queue
    cout<<"\n--- Queue ---\n";

    Queue<int> qobj;

    qobj.Enqueue(10);
    qobj.Enqueue(20);
    qobj.Enqueue(30);
    qobj.Enqueue(40);

    qobj.Display();
    cout<<"Count: "<<qobj.Count()<<endl;

    cout<<"Dequeued: "<<qobj.Dequeue()<<endl;

    qobj.Display();
    cout<<"Count: "<<qobj.Count()<<endl;

    return 0;
}
