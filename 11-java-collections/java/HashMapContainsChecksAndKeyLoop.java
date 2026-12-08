import java.util.*;

class HashMapContainsChecksAndKeyLoop
{
    public static void main(String A[])
    {
        //Non Synchronised (Not Thread Safe)
        HashMap <Integer, String> hobj = new HashMap<Integer, String>();

        hobj.put(11, "Amit");
        hobj.put(12, "Sagar");      
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");

        System.out.println(hobj);
        System.out.println(hobj.containsKey(11));
        System.out.println(hobj.containsValue("Rohit"));
        System.out.println(hobj.containsValue("Pranav"));

        Set keys = hobj.keySet();
        System.out.println(keys);
        
        for(Object i : keys)
        {
            System.out.println(i);
        }
    }
}