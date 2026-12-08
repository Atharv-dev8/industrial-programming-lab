import java.util.*;

class HashMapDuplicateValueAndKeyOverwrite
{
    public static void main(String A[])
    {
        //Non Synchronised (Not Thread Safe)
        HashMap <Integer, String> hobj = new HashMap<Integer, String>();

        hobj.put(11, "Amit");
        hobj.put(12, "Amit");       //duplicate value
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");
        hobj.put(13, "RohitX");      //duplicare key

        System.out.println(hobj);
    }
}