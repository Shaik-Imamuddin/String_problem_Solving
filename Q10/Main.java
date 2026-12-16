import java.util.Scanner;

public class Main{
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        String str = sc.nextLine();
        char och = sc.next().charAt(0);
        char nch = sc.next().charAt(0);

        char arr[] = str.toCharArray();

        for(int i=0;i<arr.length;i++){
            if(arr[i]==och)
                arr[i]=nch;
        }
        System.out.println(new String(arr));
    }    
}