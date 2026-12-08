import java.util.*;

class VectorDefaultSizeAndCapacity
{
    public static void main(String A[])
    {
        //Synchronised(Thread safe)
        Vector<Integer> vobj = new Vector<Integer>();

        vobj.add(11);
        vobj.add(21);
        vobj.add(51);
        vobj.add(101);

        System.out.println(vobj);

        System.out.println(vobj.size());        //4
        System.out.println(vobj.capacity());    //10
    }
}