import java.util.*;

class LinkedListTraversalWithIterator
{
    public static void main(String A[])
    {
        LinkedList<Integer> aobj = new LinkedList<Integer>(); 

        aobj.add(11);
        aobj.add(21);
        aobj.add(51);
        aobj.add(101);
        aobj.add(111);

        Iterator iObj = aobj.iterator();

        while(iObj.hasNext())
        {
            System.out.println(iObj.next());
        }
    }
}