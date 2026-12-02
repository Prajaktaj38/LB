import java.util.*;

class Program442
{
     public static void main(String A[])
     {
        // Non synchroniesd
        HashMap <Integer, String> hobj = new HashMap < Integer, String> ();

        hobj.put(11, "Amit");
        hobj.put(12, "Amit");       //Duplicate value
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");
        hobj.put(13, "Rohitx");      //Duplicate Key

        System.out.println(hobj);
               
     }
}