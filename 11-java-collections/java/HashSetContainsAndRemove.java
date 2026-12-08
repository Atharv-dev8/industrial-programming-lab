import java.util.*;

class HashSetContainsAndRemove
{
    public static void main(String A[])
    {
        HashSet<Integer> hobj = new HashSet<Integer>();

        hobj.add(11);
        hobj.add(21);
        hobj.add(51);
        hobj.add(101);
        hobj.add(51);

        System.out.println(hobj);

        System.out.println(hobj.contains(51));
        System.out.println(hobj.contains(55));

        hobj.remove(51);

        System.out.println(hobj.contains(51));
    }
}