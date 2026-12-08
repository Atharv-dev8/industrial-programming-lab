import java.util.*;

class ArrayListDynamicInputSummation
{
    public static void main(String A[])
    {
        ArrayList<Integer> aobj = new ArrayList<Integer>(10); 
        int iSum = 0;
        Scanner scanner = new Scanner(System.in);
        int iValue = 0;

        System.out.println("Enter the Elements :");

        while(iValue != -1)
        {
            iValue = scanner.nextInt();
            aobj.add(iValue);
        }

        for(int iCnt = 0; iCnt < aobj.size(); iCnt++)
        {
            iSum += aobj.get(iCnt);
        }

        System.out.println("Summation is : "+iSum);

        aobj.clear();
    }
}