import java.util.*;

class StackEmptySearchAndClear
{
    public static void main(String A[])
    {
        Stack<String> sobj = new Stack<String>();

        System.out.println(sobj.empty());   //true

        sobj.push("pune");
        sobj.push("satara");
        sobj.push("mumbai");
        sobj.push("nashik");

        System.out.println(sobj.empty());   //false

        System.out.println(sobj);

        System.out.println(sobj.search("satara"));      //1
        System.out.println(sobj.search("sangli"));      //-1

        sobj.clear();
    }
}