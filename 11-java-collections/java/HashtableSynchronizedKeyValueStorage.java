import java.util.*;

class HashtableSynchronizedKeyValueStorage
{
    public static void main(String A[])
    {
        //Synchronised (Not Thread Safe)
        Hashtable <Integer, String> hobj = new Hashtable<Integer, String>();

        hobj.put(11, "Amit");
        hobj.put(12, "Sagar");       
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");

        System.out.println(hobj);
    }
}