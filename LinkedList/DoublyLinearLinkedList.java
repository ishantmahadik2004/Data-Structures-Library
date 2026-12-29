class node
{
    public int data;
    public node next;
    public node prev;                               //$

    public node(int iNo)
    {
        this.data = iNo;
        this.next = null;
        this.prev = null;                           //$
    }
}

class DoublyLL
{
    public node first;
    public int iCount;

    public DoublyLL()
    {
        System.out.println("Object created successfully");
        this.first = null;
        iCount = 0;
    }

    void InsertFirst(int iNo)
    {
        node newn = null;

        newn = new node(iNo);

        if(first == null)                                           //If LinkedList is empty                         
        {
            first = newn;
        }
        else                                                        //If LinkedList contains atleast 1 node
        {
            newn.next = first;
            first.prev = newn;                      //$
            first = newn;
        }
        iCount++;
    }

    void InsertLast(int iNo)
    {
        node newn = null;
        node temp = null;

        newn = new node(iNo);

        if(first == null)                                           //If LinkedList is empty                         
        {
            first = newn;
        }
        else                                                        //If LinkedList contains atleast 1 node
        {
            temp = first;
            while(temp.next != null)
            {
                temp = temp.next;
            }
            temp.next = newn;
            newn.prev = temp;                       //$
        }
        iCount++;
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
                temp  = temp.next;
            }

            newn.next = temp.next;
            temp.next.prev = newn;                          //$
            temp.next = newn;
            newn.prev = temp;                               //$

            iCount++;
        }
    }

    void DeleteFirst()
    {
        if(first == null)                                           //If LinkedList is empty
        {
            return;
        }
        else if(first.next == null)                                 //If LinkedList contains 1 node
        {
            first = null;

            System.gc();
        }
        else                                                        //If LinekedList conatins more than 1 node
        {
            first = first.next;                             //$
            first.prev = null;

            System.gc();
        }
        iCount--;
    }

    void DeleteLast()
    {
        node temp = null;

        if(first == null)                                           //If LinkedList is empty
        {
            return;
        }
        else if(first.next == null)                                 //If LinkedList contains 1 node
        {
            first = null;

            System.gc();
        }
        else                                                        //If LinekedList conatins more than 1 node
        {
            temp = first;
            while(temp.next.next != null)
            {
                temp = temp.next;
            }
            
            temp.next = null;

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
            temp.next.prev = temp;                          //$

            System.gc();

            iCount--;
        }
    }

    void Display()
    {
        node temp = null;

        temp = first;

        System.out.println("Elements of LinkedList are");
        System.out.print("NULL <=> ");

        while(temp != null)
        {
            System.out.print("| "+temp.data+" | <=> ");
            temp = temp.next;
        }
        System.out.println("NULL");
    }

    int Count()
    {
        return iCount;
    }
}

public class DoublyLinearLinkedList {
    public static void main(String A[])
    {
        DoublyLL obj = new DoublyLL();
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
