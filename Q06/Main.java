import java.util.Scanner;

public class Main{
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        String str = sc.nextLine();

        int isWord=0,count=0;

        for(int i=0;i<str.length()-1;i++){
            if(str.charAt(i)!=' ' && isWord==0){
                count++;
                isWord=1;
            }
            else if(str.charAt(i)==' ')
                isWord=0;
        }
        System.out.println(count);
    }
}