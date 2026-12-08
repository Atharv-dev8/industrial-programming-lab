import java.util.*;

class Student
{
    public int Rno;
    public String Name;
    public float Marks;
    public String City;

    public Student(int Rno, String Name, float Marks, String City)
    {
        this.Rno = Rno;
        this.Name = Name;
        this.Marks = Marks;
        this.City = City;
    }
    
    @Override 
    public String toString()
    {
        return Rno+" | "+Name+" | "+Marks+" | "+City;
    }
}

class LinkedListStudentIteratorClear
{
    public static void main(String A[])
    {
        LinkedList<Student> lobj = new LinkedList<Student>();

        Student sobj1 = new Student(11, "Amit", 89.78f, "Pune");
        Student sobj2 = new Student(12, "Pooja", 78.78f, "Mumbai");
        Student sobj3 = new Student(13, "Rahul", 80.78f, "Satara");
        Student sobj4 = new Student(14, "Kalpna", 80.78f, "Pune");

        lobj.addLast(sobj1);
        lobj.addLast(sobj2);
        lobj.addLast(sobj3);
        lobj.addLast(sobj4);

        Iterator iobj = lobj.iterator();

        while(iobj.hasNext())
        {
            System.out.println(iobj.next());
        }

        lobj.clear();
    }
}