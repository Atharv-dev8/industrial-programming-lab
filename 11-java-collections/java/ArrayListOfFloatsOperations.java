import java.util.*;

class ArrayListOfFloatsOperations
{
    public static void main(String A[])
    {
        ArrayList<Float> aobj = new ArrayList<Float>(); 

        aobj.add(10.5f);
        aobj.add(20.5f);
        aobj.add(30.5f);
        aobj.add(40.5f);
        aobj.add(50.5f);

        System.out.println(aobj);
        System.out.println(aobj.size());        //5
        System.out.println(aobj.contains(70.5f));
        System.out.println(aobj.get(2));
        aobj.remove(2);
        System.out.println(aobj);
    }
}