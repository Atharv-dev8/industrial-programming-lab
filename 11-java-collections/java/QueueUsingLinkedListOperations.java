import java.util.*;

class QueueUsingLinkedListOperations
{
    public static void main(String A[])
    {
        Queue<Integer> qobj = new LinkedList<Integer>();

        qobj.add(11);
        qobj.add(21);
        qobj.add(51);
        qobj.add(101);

        System.out.println(qobj);       //11, 21, 51, 101

        System.out.println(qobj.remove());     //11

        System.out.println(qobj);       //21, 51, 101

        System.out.println(qobj.size());    //3

        System.out.println(qobj.isEmpty());     //false

        System.out.println(qobj.peek());    //21

        System.out.println(qobj);       //21, 51, 101

        qobj.clear();
    }
}