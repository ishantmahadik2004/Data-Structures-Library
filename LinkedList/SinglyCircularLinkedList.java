class node
{
    public int data;
    public node next;

    public node(int iNo)
    {
        this.data = iNo;
        this.next = null;
    }
}

class SinglyCL
{
    public node first;
    public node last;
    public int iCount;

    public SinglyCL()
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

        if((first == null) && (last == null))                           //If LinkedList is empty
        {
            first = newn;
            last = newn;
        }
        else                                                            //If LinkedList contains atleast 1 node
        {
            newn.next = first;
            first = newn;
        }

        iCount++;
        last.next = first;
    }

    void InsertLast(int iNo)
    {
       node newn = null;

        newn = new node(iNo);

        if((first == null) && (last == null))                           //If LinkedList is empty
        {
            first = newn;
            last = newn;
        }
        else                                                            //If LinkedList contains atleast 1 node
        {
            last.next = newn;
            last = newn;
        }

        iCount++;
        last.next = first; 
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

            for(i = 1; i < iPos -1; i++)
            {
                temp = temp.next;
            }
            newn.next = temp.next;
            temp.next = newn;

            iCount++;
        }
    }

    void DeleteFirst()
    {
        if((first == null) && (last == null))                   //If LinedList is empty
        {
            return;     
        }
        else if(first == last)                                  //If LinkedList contains 1 node
        {
            first = null;
            last = null;

            System.gc();
        }
        else
        {
            first = first.next;
            last.next = first;

            System.gc();
        }
        iCount--;
    }

    void DeleteLast()
    {
        node temp = null;
        if((first == null) && (last == null))                   //If LinedList is empty
        {
            return;     
        }
        else if(first == last)                                  //If LinkedList contains 1 node
        {
            first = null;
            last = null;
            
            System.gc();
        }
        else
        {
            temp = first;
            while(temp.next != last)
            {
                temp = temp.next;
            }
            last = temp;
            last.next = first;
            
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

            for(i = 1; i < iPos -1; i++)
            {
                temp = temp.next;
            }
            temp.next = temp.next.next;

            iCount--;
            
            System.gc();
        }
    }

    void Display()
    {
        node temp = null;

        if((first == null) && (last == null))
        {
            System.out.println("Linked List is empty");

            return;
        }

        temp = first;
        System.out.println("Elements of Linked List are");
        do
        {
            System.out.print("| "+temp.data+" | -> ");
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

public class SinglyCircularLinkedList {
    public static void main(String A[])
    {
        SinglyCL obj = new SinglyCL();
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


        obj.InsertAtPos(105, 5);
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


        obj.DeleteAtPos(5);
        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of nodes are: "+iRet);
    }
}
