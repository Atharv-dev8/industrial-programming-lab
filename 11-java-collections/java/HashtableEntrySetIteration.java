import java.util.*;

class HashtableEntrySetIteration
{
    public static void main(String A[])
    {
        //Synchronised (Not Thread Safe)
        Hashtable <Integer, String> hobj = new Hashtable<Integer, String>();

        hobj.put(11, "Amit");
        hobj.put(12, "Sagar");      
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");

        for(Map.Entry<Integer, String> eobj : hobj.entrySet())
        {
            System.out.println("Key : "+eobj.getKey()+" Value :"+eobj.getValue());
        }
    }
}