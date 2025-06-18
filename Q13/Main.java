import java.util.Scanner;

public class Main{
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        
        String str = sc.next();
        int freq[] = new int[256];

        for(int i=0;i<str.length();i++){
            freq[str.charAt(i)]++;
        }
        
        int maxFreq = 0;
        char maxChar = ' ';

        for(int i=0;i<str.length();i++){
            if(freq[str.charAt(i)]>maxFreq){
                maxFreq = freq[str.charAt(i)];
                maxChar = str.charAt(i);
            }
        }
        System.out.println(maxChar);
    }
}