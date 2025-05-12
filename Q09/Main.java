import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        String str = sc.next();
        char ch = sc.next().charAt(0);

        int first=-1,last=-1;

        for(int i=0;i<str.length();i++){
            if(str.charAt(i)==ch){
                if(first==-1)
                    first=i;
                last=i;
            }
        }
        System.out.println(first+" "+last);
    }    
}