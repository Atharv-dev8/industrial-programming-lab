import java.util.*;

class HashSetUnorderedIntegerComparison
{
    public static void main(String A[])
    {
        HashSet<Integer> hobj = new HashSet<Integer>();

        hobj.add(111);
        hobj.add(21);
        hobj.add(51);
        hobj.add(101);
        hobj.add(51);

        System.out.println(hobj);
    }
}