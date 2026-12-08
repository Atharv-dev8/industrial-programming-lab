import java.util.*;

class ArrayListTraversalWithIterator
{
    public static void main(String A[])
    {
        ArrayList<Integer> aobj = new ArrayList<Integer>(10); 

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