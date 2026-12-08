class Student
{
    public int Rno;
    public String Name;
    public float Marks;
    public String City;

    public String toString()
    {
        return "Inside toString Method";
    }
}

class StudentCustomToStringMessage
{
    public static void main(String A[])
    {
        Student sobj = new Student();

        sobj.Name = "Pranav";
        sobj.Rno = 01;
        sobj.Marks= 90.0f;
        sobj.City= "Pune";

        System.out.println(sobj);           //Implicit call to toString()
    }
}