import java.util.Scanner;

public class Main{
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);

        String str = sc.nextLine();

        char strarr[] = str.toCharArray();

        for(int i=0;i<strarr.length;i++){
            if(strarr[i]>='a' && strarr[i]<='z')
                strarr[i] = (char)(strarr[i]-32);
        }

        System.out.println(new String(strarr));

        for(int i=0;i<strarr.length;i++){
            strarr[i] = (char)(strarr[i]+32);
        }
        System.out.println(new String(strarr));
    }
}