class node
{
    public int data;
    public node next;
    public node prev;

    public node(int iNo)
    {
        this.data = iNo;
        this.next = null;
        this.prev = null;
    }
}

class DoublyCL
{
    public node first;
    public node last;
    int iCount;

    public DoublyCL()
    {
        System.out.println("Object created successfully");
        this.first = null;
        this.last = null;
        iCount = 0;
    }

    void InsertFirst(int iNo)
    {
        node newn = null;

        newn = new node(iNo);

        if((first == null) && (last == null))                               //If LinkedList is empty
        {
            first = newn;
            last = newn;
        }
        else                                                                //If LinkedList contains atleast 1 node
        {
            newn.next = first;
            first.prev = newn;
            first = newn;
        }

        iCount++;
        
        last.next = first;
        first.prev = last;
    }

    void InsertLast(int iNo)
    {
        node newn = null;

        newn = new node(iNo);

        if((first == null) && (last == null))                               //If LinkedList is empty
        {
            first = newn;
            last = newn;
        }
        else                                                                //If LinkedList contains atleast 1 node
        {
            last.next = newn;
            newn.prev = last;
            last = newn;
        }

        iCount++;
        
        last.next = first;
        first.prev = last;
    }

    void InsertAtPos(int iNo, int iPos)
    {
        int i = 0;
        node newn = null;
        node temp = null;

        //Filter
        if((iPos < 1) || (iPos > iCount + 1))
        {
            System.out.println("Error: Invalid Position");

            return;
        }

        if(iPos == 1)
        {
            InsertFirst(iNo);
        }
        else if(iPos == iCount + 1)
        {
            InsertLast(iNo);
        }
        else
        {
            temp = first;

            newn = new node(iNo);

            for(i = 1; i < iPos - 1; i++)
            {
                temp = temp.next;
            }

            newn.next = temp.next;
            temp.next.prev = newn;
            temp.next = newn;
            newn.prev = temp;
            iCount++;
        }
    }

    void DeleteFirst()
    {
        if((first == null) && (last == null))                               //If LinkedList is empty
        {
            return;
        }
        else if(first == last)                                              //If LinkedList contains 1 node
        {
            first = null;
            last = null;
            
            System.gc();
        }
        else                                                                //If LinkedList contains more than 1 node
        {
           first = first.next;

            last.next = first;
            first.prev = last;

            System.gc(); 
        }
        iCount--;
    }

    void DeleteLast()
    {
        if((first == null) && (last == null))                               //If LinkedList is empty
        {
            return;
        }
        else if(first == last)                                              //If LinkedList contains 1 node
        {
            first = null;
            last = null;
            
            System.gc();
        }
        else                                                                //If LinkedList contains more than 1 node
        {
            last = last.prev;

            last.next = first;
            first.prev = last;

            System.gc();
        }
        iCount--;
    }

    void DeleteAtPos(int iPos)
    {
        int i = 0;
        node temp = null;

        //Filter
        if((iPos < 1) || (iPos > iCount))
        {
            System.out.println("Error: Invalid Position");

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
            for(i = 1; i < iPos - 1; i++)
            {
                temp = temp.next;
            }

            temp.next = temp.next.next;                         
            temp.next.prev = temp;

            iCount--;
            System.gc();
        }
    }

    void Display()
    {
        node temp = null;

        temp = first;

        if((first == null) &&  (last == null))
        {
            System.out.println("Linked List is empty");

            return;
        }
        System.out.println("Elements of Linked List are");
        System.out.print("<=> ");
        do
        {
            System.out.print("| "+temp.data+" | <=> ");
            temp = temp.next;
        }
        while(temp != last.next);
        System.out.println();
    }

    int Count()
    {
        return iCount;
    }
}

public class DoublyCircularLinkedList 
{
    public static void main(String A[])
    {
        DoublyCL obj = new DoublyCL();
        int iRet = 0;

        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);
        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of nodes are: "+iRet);


        obj.InsertLast(101);
        obj.InsertLast(111);
        obj.InsertLast(121);
        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of nodes are: "+iRet);


        // obj.DeleteFirst();
        // obj.Display();

        // iRet = obj.Count();
        // System.out.println("Number of nodes are: "+iRet);


        // obj.DeleteLast();
        // obj.Display();

        // iRet = obj.Count();
        // System.out.println("Number of nodes are: "+iRet);  


        obj.InsertAtPos(105, 5);
        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of nodes are: "+iRet);


        obj.DeleteAtPos(5);
        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of nodes are: "+iRet);

    }
}
