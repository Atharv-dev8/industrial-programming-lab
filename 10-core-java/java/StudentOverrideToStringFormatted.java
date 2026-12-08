class Student
{
    public int Rno;
    public String Name;
    public float Marks;
    public String City;

    @Override 
    public String toString()
    {
        return Rno+" | "+Name+" | "+Marks+" | "+City;
    }
}

class StudentOverrideToStringFormatted
{
    public static void main(String A[])
    {
        Student sobj = new Student();

        sobj.Name = "Pranav";
        sobj.Rno = 01;
        sobj.Marks= 90.0f;
        sobj.City= "Pune";

        System.out.println(sobj);               //Implicit call to toString()
    }
}