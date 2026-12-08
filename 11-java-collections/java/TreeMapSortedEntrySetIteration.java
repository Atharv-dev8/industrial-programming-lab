import java.util.*;

class TreeMapSortedEntrySetIteration
{
    public static void main(String A[])
    {
        //Non Synchronised (Not Thread Safe)
        TreeMap <Integer, String> hobj = new TreeMap<Integer, String>();

        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");
        hobj.put(11, "Amit");
        hobj.put(12, "Sagar");      

        for(Map.Entry<Integer, String> eobj : hobj.entrySet())
        {
            System.out.println("Key : "+eobj.getKey()+" Value :"+eobj.getValue());
        }
    }
}