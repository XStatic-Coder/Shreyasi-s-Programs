public class PatternPrinter {
    public static void main(String[] args) {
        int n = 6; // Number of rows
        char startChar = 'A';

        for (int i = 0; i < n; i++) {
            // Print left side characters
            for (int j = 0; j < n - i; j++) {
                System.out.print((char) (startChar + j));
            }

            // Print spaces
            for (int j = 0; j < 2 * i - 1; j++) {
                System.out.print(" ");
            }

            // Print right side characters
            for (int j = n - i - 1; j >= 0; j--) {
                if (i == 0 && j == n - i - 1) {
                    // Skip the last character in the first row to avoid duplication
                    continue;
                }
                System.out.print((char) (startChar + j));
            }

            // Move to the next line
            System.out.println();
        }
    }
}
