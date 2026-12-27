#include<iostream>
using namespace std;

// Generic node used by singly linked lists, stacks, and queues.
template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next; 
};

// Generic node used by doubly linked lists.
template <class T>
struct Dnode
{
    T data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;
};


// Generic Singly Linear Linked List.
template <class T>
class SignlyLLL
{
    private:
        struct Snode<T> * first;
        int iCount;
    
    public:
        SignlyLLL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T no, int pos);
        void DeleteAtPos(int pos);
};


// Generic Singly Circular Linked List.
template <class T>
class SinglyCircularLL
{
    private:
        struct Snode<T> * first;
        struct Snode<T> * last;
        int iCount;
        
    public:
        SinglyCircularLL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPos(T iNo,int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();
         
};


// Generic Doubly Linear Linked List.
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


// Generic Doubly Circular Linked List.
template <class T>
class DoublyCircularLL
{   
    private:
        struct Dnode<T> * first;
        struct Dnode<T> * last;
        int iCount;

    public:
        DoublyCircularLL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPos(T iNo,int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();
        

};


// Generic Stack implemented using a linked list.
template<class T>
class Stack
{   
    private:
        struct Snode<T> *first;          
        int iCount;

    public:
        Stack();
        void push(T iNo);
        T  pop();
        void Display();
        int Count();
    
     
};


// Generic Queue implemented using a linked list.
template<class T>
class Queue
{   
    private:
        struct Snode<T> *first;
        int iCount;

    public:
        Queue();
        void enqueue(T iNo);
        T  dequeue();
        void Display();
        int Count();
    
     
};


// Initializes an empty singly linked list.
template <class T>
SignlyLLL<T>::SignlyLLL()
{
    cout<<"Inside constructor of SinglyLLL\n";

    this->first = NULL;
    this->iCount = 0;
}

// Inserts a new node at the beginning of the list.
template <class T>
void SignlyLLL<T>::InsertFirst(T no)
{
    struct Snode<T> * newn = NULL;
    
    newn = new struct Snode<T>;

    newn->data = no;
    newn->next = NULL;

    newn->next = this->first;
    this->first = newn;

    this->iCount++;
}

// Inserts a new node at the end of the list.
template <class T>
void SignlyLLL<T>::InsertLast(T no)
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

// Removes the first node and updates the head pointer.
template <class T>
void SignlyLLL<T>::DeleteFirst()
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

// Removes the last node by locating the node before it.
template <class T>
void SignlyLLL<T>::DeleteLast()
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

// Traverses the list from first to last and prints each node.
template <class T>
void SignlyLLL<T>::Display()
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

// Returns the current number of nodes.
template <class T>
int SignlyLLL<T>::Count()
{
    return iCount;
}

// Inserts a node at the specified 1-based position.
template <class T>
void SignlyLLL<T>::InsertAtPos(T no, int pos)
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

// Deletes the node at the specified 1-based position.
template <class T>
void SignlyLLL<T>::DeleteAtPos(int pos)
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
SinglyCircularLL<T>::SinglyCircularLL()
{
    cout<<"Object created successfully\n";
    first = NULL;
    last = NULL;
    iCount = 0;
}

// Inserts at the beginning and restores the circular last-to-first link.
template <class T>       
void SinglyCircularLL<T>::InsertFirst(T iNo)
{
    struct Snode<T> * newn = NULL;
    newn = new struct Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }

    last->next = first;
    iCount++;
}

// Inserts at the end and makes the new last node point to first.
template <class T>  
void SinglyCircularLL<T>::InsertLast(T iNo)
{
    struct Snode<T> * newn = NULL;
    newn = new struct Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        last = newn;
    }

    last->next = first;
    iCount++;
}

// Inserts at a 1-based position while maintaining the circular link.
template <class T> 
void SinglyCircularLL<T>::InsertAtPos(T iNo,int iPos)
{   
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;
    if(iPos < 1 || iPos > iCount+1)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iCount+1)
    {
        InsertLast(iNo);
    }
    else
    {
        newn = new struct Snode<T>;
        newn->data = iNo;
        newn->next = NULL;

        temp = first;

        for(int i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}

// Deletes the first node and reconnects last to the new first node.
template <class T> 
void SinglyCircularLL<T>::DeleteFirst()
{   
    struct Snode<T> * temp = NULL;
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

        first = first->next;
        last->next = first;

        delete temp;
    }

    iCount--;
}

// Deletes the last node and updates the last pointer and circular link.
template <class T>
void SinglyCircularLL<T>::DeleteLast()
{   struct Snode<T> * temp = NULL;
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

        while(temp->next != last)
        {
            temp = temp->next;
        }

        delete last;

        last = temp;
        last->next = first;
    }

    iCount--;
}

// Deletes the node at the given 1-based position.
template <class T>
void SinglyCircularLL<T>::DeleteAtPos(int iPos)
{   
    struct Snode<T> * temp = NULL;
    struct Snode<T> * target = NULL;
    if(iPos < 1 || iPos > iCount)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;
         

        for(int i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;
        temp->next = target->next;

        delete target;
        iCount--;
    }
}

// Uses do-while because traversal must stop after returning to first.
template <class T>
void SinglyCircularLL<T>::Display()
{
    if(first == NULL && last == NULL)
    {
        cout<<"Linked List is empty\n";
        return;
    }

    struct Snode<T> * temp = this->first;

    cout<<"Elements of Linked List are:\n";

    do
    {
        cout<<"| "<<temp->data<<" | -> ";
        temp = temp->next;
    }
    while(temp != first);

    cout<<"\n";
}


template <class T>
int SinglyCircularLL<T>::Count()
{
    return iCount;
}


template <class T>
DoublyLLL<T>::DoublyLLL()
{
    cout<<"Inside constructor of DoublyLLL\n";

    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

// Inserts at the beginning and updates both next and prev links.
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

// Inserts at the end and updates the previous link of the new node.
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

// Removes the first node and clears the new first node's prev pointer.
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

// Removes the last node and sets the new last node's next pointer to NULL.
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

// Displays the list from first to last, showing both-direction links.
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


// Deletes the node at the given position and reconnects adjacent nodes.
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

// Inserts at the given position and adjusts both neighboring links.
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
DoublyCircularLL<T>::DoublyCircularLL()
{   
    cout<<"Inside constructor of DoublyCL\n";
    first = NULL;
    last = NULL;
    iCount = 0;
}

// Inserts at the beginning and restores both circular boundary links.
template <class T>   
void DoublyCircularLL<T>::InsertFirst(T iNo)
{
    struct Dnode<T> * newn = NULL;

    newn = new struct Dnode<T>;
    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;
    if((first == NULL) && (last == NULL))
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
    last->next = first;
    first->prev = last;
    iCount++;
}

// Inserts at the end and restores both circular boundary links.
template <class T> 
void DoublyCircularLL<T>::InsertLast(T iNo)
{
    struct Dnode<T> * newn = NULL;

    newn = new struct Dnode<T>;
    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;
    if((first == NULL) && (last == NULL))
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
    last->next = first;
    first->prev = last;
    iCount++;
}

// Inserts at the specified position and reconnects neighboring nodes.
template <class T>
void DoublyCircularLL<T>::InsertAtPos(T iNo,int iPos)
{
    struct Dnode<T> * temp = NULL;
    struct Dnode<T> * newn = NULL;
    int i = 0;
    if(iPos<1 || iPos>iCount+1)
    {
        cout<<"Invalid Position"<<endl;
        return;
    }
    if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iCount+1)
    {
        InsertLast(iNo);
    }
    else
    {   
         
        newn = new struct Dnode<T>;
        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;
        temp = first;
        for(i=1;i<iPos-1;i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next->prev = temp;
        newn->prev = temp;
        temp->next = newn;
        iCount++;

    }


    
}

// Deletes first and reconnects last with the new first node.
template <class T>
void DoublyCircularLL<T>::DeleteFirst()
{   
    struct Dnode<T> * temp = NULL;
    
    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last )
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {   temp = first;
        first = first->next;
        last->next = first;
        first->prev = last;
        delete temp;
    }
    iCount--;
}

// Deletes last and reconnects the new last node with first.
template <class T>
void DoublyCircularLL<T>::DeleteLast()
{
    struct Dnode<T> * temp = NULL;
    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last )
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {   temp = last;
        last = last->prev;
        last->next = first;
        first->prev = last;
        delete temp;
    }
    iCount--;   
}

// Deletes the node at the specified position and reconnects its neighbors.
template <class T>
void DoublyCircularLL<T>::DeleteAtPos(int iPos)
{
        
    struct Dnode<T> * temp = NULL;
    int i = 0;
    if(iPos<1 || iPos>iCount)
    {
        cout<<"Invalid Position"<<endl;
        return;
    }
    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount+1)
    {
        DeleteLast();
    }
    else
    {   
        temp = first;
        for(i=1;i<iPos-1;i++)
        {
            temp = temp->next;
        }
        temp->next = temp->next->next;
        temp->next->prev = temp;
            
        iCount--;

    }    
}

// Traverses until the current node becomes first again.
template <class T>
void DoublyCircularLL<T>::Display()
{   
    struct Dnode<T> * temp = first;

    if(first == NULL && last == NULL)
    {   
        cout<<"Linked List is empty\n";
        return;
    }
    do
    {   
        cout<<"|"<<temp->data<<"|<=>";
        temp = temp->next;
         
    } while (temp != first);
    cout<<"\n";
    
}

template <class T>
int DoublyCircularLL<T>::Count()
{
    return iCount;
}

// Initializes an empty stack.
template<class T>
Stack<T> :: Stack()
{   
    cout<<"Stack Object get Created Successfully"<<endl;
    first = NULL;
    iCount = 0;
}
// Stack push operation: inserts a value at the top of the stack.
template<class T>
void Stack<T> :: push(T iNo)
{
    struct Snode<T> *newn = NULL;
    newn = new Snode<T>;
    newn->data = iNo;
    newn->next = NULL;
    newn->next = first;
    first = newn;

    iCount++;

}

// Stack pop operation: removes and returns the top value.
template<class T>
T Stack<T> :: pop()
{   struct Snode<T> *temp = NULL;  
    T iRet = 0;
    if(first == NULL)
    {
        cout<<"Stack Empty"<<endl;
        return T();
    }
    else
    {   
         
        temp = first;
        iRet = temp->data;
        first = first->next;
        delete temp;
        iCount--;

        return iRet;
    }
     
}

template<class T>
void Stack<T> :: Display()
{
    struct Snode<T> *temp = NULL;
    temp = first;
    while (temp!= NULL)
    {
        cout<<temp->data<<endl;
        temp=temp->next;
    }
    cout<<endl;
    
}

template<class T>
int Stack<T> :: Count()
{
    return iCount;
}

// Initializes an empty queue.
template<class T>
Queue<T> :: Queue()
{   
    cout<<"Queue Object get Created Successfully"<<endl;
    first = NULL;
    iCount = 0;
}

// Queue enqueue operation: inserts a value at the rear of the queue.
template<class T>
void Queue<T> :: enqueue(T iNo)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;
    newn = new Snode<T>;
    newn->data = iNo;
    newn->next = NULL;
    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;
        while (temp->next != NULL)
        {
            temp= temp->next;
        }
        temp->next = newn;
           
    }

    iCount++;

}

// Queue dequeue operation: removes and returns the front value.
template<class T>
T Queue<T> :: dequeue()
{   
    struct Snode<T> *temp = NULL;  
    T iRet = T();
    if(first == NULL)
    {
        cout<<"Queue is Empty"<<endl;
        return T();
    }
    else
    {   
         
        temp = first;
        iRet = temp->data;
        first = first->next;
        delete temp;
        iCount--;

        return iRet;
    }
     
}
template<class T>
void Queue<T> :: Display()
{
    struct Snode<T> *temp = NULL;
    temp = first;
    while (temp!= NULL)
    {
        cout<<temp->data<<endl;
        temp=temp->next;
    }
    cout<<endl;
    
}
template<class T>
int Queue<T> :: Count()
{
    return iCount;
}



int main()
{
    return EXIT_SUCCESS;
}