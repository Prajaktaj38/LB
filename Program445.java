import java.util.*;

class Program445
{
     public static void main(String A[])
     {
        // Non synchroniesd
        HashMap <Integer, String> hobj = new HashMap < Integer, String>();

        hobj.put(11, "Amit");
        hobj.put(12, "Amit");       //Duplicate value
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");


        System.out.println(hobj);

        System.out.println(hobj.keySet());                  
     }
}