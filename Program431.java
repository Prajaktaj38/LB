import java.util.*;

class Program431
{
     public static void main(String A[])
     {
        Stack<String> sobj = new Stack<String>(); //empty stack
        
        System.out.println(sobj.empty());   //True

        sobj.push("Pune");
        sobj.push("Mumbai");
        sobj.push("Satara");
        sobj.push("Nashik");

        System.out.println(sobj.empty());   //False

        System.out.println(sobj);
        
        System.out.println(sobj.search("Satara"));  //2
        System.out.println(sobj.search("Sangali")); //-1

        sobj.clear();
       
     }
}