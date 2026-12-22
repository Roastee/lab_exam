class DivisionByZero extends Exception {
    DivisionByZero(String msg) {
        super(msg);
    }
}

class CustomExceptionDemo {
    public static void main(String args[]) {
        int a = 10, b = 0;

        try {
            if (b == 0) {
                throw new DivisionByZero("Cannot divide by zero");
            }
            int result = a / b;
            System.out.println("Result = " + result);
        }
        catch (DivisionByZero e) {
            System.out.println("Exception: " + e.getMessage());
        }
        finally {
            System.out.println("Finally block is executed");
        }
    }
}
