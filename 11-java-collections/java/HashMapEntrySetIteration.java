import java.util.*;

class HashMapEntrySetIteration
{
    public static void main(String A[])
    {
        //Non Synchronised (Not Thread Safe)
        HashMap <Integer, String> hobj = new HashMap<Integer, String>();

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