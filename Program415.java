import java.util.*;

class Program415
{
     public static void main(String A[])
     {
        LinkedList <Integer> aobj = new LinkedList <Integer>();

        aobj.add(11);
        aobj.add(21);
        aobj.add(101);
        aobj.add(111);
        aobj.add(51);

          //Iterator lobj = new Iterator();
        Iterator iobj = aobj.iterator();

       while(iobj.hasNext())
       {
          System.out.println(iobj.next());
       }
               
     }
}