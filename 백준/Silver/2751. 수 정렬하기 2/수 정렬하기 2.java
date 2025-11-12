import java.io.*;
import java.util.Arrays;

public class Main {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));
        int n = Integer.parseInt(br.readLine());
        int[] arr = new int[n];

        for(int i = 1; i<=n; i++){
            arr[i-1] = Integer.parseInt(br.readLine());
        }
        Arrays.sort(arr);

        for(int num : arr){
            bw.write(num+"\n");
        }

        bw.flush();
        bw.close();
    }
}