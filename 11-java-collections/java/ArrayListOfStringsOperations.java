import java.util.*;

class ArrayListOfStringsOperations
{
    public static void main(String A[])
    {
        ArrayList<String> aobj = new ArrayList<String>(10); 

        aobj.add("PPA");
        aobj.add("LB");
        aobj.add("Python");
        aobj.add("LSP");
        aobj.add("Angular");

        System.out.println(aobj);
        System.out.println(aobj.size());        //5
        System.out.println(aobj.contains("LSP"));
        System.out.println(aobj.get(2));
        aobj.remove(2);
        System.out.println(aobj);
    }
}