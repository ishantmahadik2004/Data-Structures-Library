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

class SinglyLL
{
    public node first;
    public int iCount;

    public SinglyLL()
    {
        System.out.println("Object created successfully");
        this.first = null;
        iCount = 0;
    }

    public void InsertFirst(int iNo)
    {
        node newn = null;

        newn = new node(iNo);

        if(first == null)                           //If LinkedList is empty
        {
            first = newn;
        }
        else                                        //If LinkedList contains atleast 1 node
        {
            newn.next = first;
            first = newn;
        }
        iCount++;
    }

    public void InsertLast(int iNo)
    {
        node newn = null;
        node temp = null;

        newn = new node(iNo);

        if(first == null)                           //If LinkedList is empty
        {
            first = newn;
        }
        else                                        //If LinkedList contains atleast 1 node
        {
            temp = first;
            while(temp.next  != null)
            {
                temp = temp.next;
            }
            temp.next  = newn;
        }   
        iCount++;
    }

    public void InsertAtPos(int iNo, int iPos)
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
            temp.next = newn;
            iCount++;
        }
    }

    public void DeleteFirst()
    {
        if(first == null)                           //If LinkedList is empty
        {
            return;
        }
        else if(first.next == null)                 //If LinkedList contains 1 node
        {
            first = null;
            
            System.gc();
        }
        else                                        //If LinkedList contains more than 1 node
        {
            first = first.next;
        
            System.gc();
        }
        iCount--;
    }

    public void DeleteLast()
    {
        node temp = null;

        if(first == null)                           //If LinkedList is empty
        {
            return;
        }
        else if(first.next == null)                 //If LinkedList contains 1 node
        {
            first = null;
            
            System.gc();
        }
        else                                        //If LinkedList contains more than 1 node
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

    public void DeleteAtPos(int iPos)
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
            iCount--;

            System.gc();
        }
    }

    public void Display()
    {
        node temp = null;

        temp = first;
        while(temp != null)
        {
            System.out.print("| "+temp.data+" | -> ");
            temp = temp.next;
        }
        System.out.println("NULL");
    }

    public int Count()
    {
        return iCount;
    }
}
class SinglyLinearLinkedList {
    public static void main(String A[])
    {
        SinglyLL obj = new SinglyLL();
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


        obj.DeleteAtPos( 5);
        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of nodes are: "+iRet);

    }
}
