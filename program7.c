class MyThread extends Thread {

    MyThread(String name) {
        super(name);
        start();
    }

    public void run() {
        System.out.println("Child thread is running");

        for (int i = 1; i <= 5; i++) {
            System.out.println("Child Thread: " + i);
        }
    }
}

class ThreadDemo {
    public static void main(String args[]) {

        MyThread t = new MyThread("My Child Thread");

        for (int i = 1; i <= 5; i++) {
            System.out.println("Main Thread: " + i);
        }
    }
}
