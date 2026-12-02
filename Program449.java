import java.util.*;

class Program448
{
     public static void main(String A[])
     {
        // Non synchroniesd
        Hashtable <Integer, String> hobj = new Hashtable < Integer, String>();

        hobj.put(11, "Amit");
        hobj.put(12, "Amit");       //Duplicate value
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");

        for(Map.Entry<Integer , String> eobj : hobj.entrySet())
        {
            System.out.println("Key : "+eobj.getKey()+" Value : "+eobj.getValue());
        }

     }
}