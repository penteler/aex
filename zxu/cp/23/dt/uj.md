# MCS-206 – Java Programming: Complete Exam-Ready Answers

Below are answers to all questions, arranged according to the question paper. The explanations use simple language, and the Java programs include comments wherever required.

The answers are structured according to the marks allotted:

- **5 marks:** Definition, explanation and a suitable example.
- **10 marks:** Detailed explanation, important points and a Java program or diagram.

---

# Question 1

## 1(a) Discuss the utility of `ByteStream` class in Java with suitable example. (5 Marks)

In Java, byte streams are used to read and write data in the form of **8-bit bytes**.

They are mainly used for handling binary data such as:

- Images
- Audio files
- Video files
- PDF files
- Other binary files

Java provides two main abstract classes for byte stream operations:

1. `InputStream` – Used to read bytes from a source.
2. `OutputStream` – Used to write bytes to a destination.

Some commonly used byte stream classes are:

- `FileInputStream`
- `FileOutputStream`
- `ByteArrayInputStream`
- `ByteArrayOutputStream`

**Example: Copying data from one file to another**

```
import java.io.*;

class ByteStreamExample {
    public static void main(String[] args) {
        try {
            // Open the source file
            FileInputStream in =
                new FileInputStream("input.txt");

            // Open the destination file
            FileOutputStream out =
                new FileOutputStream("output.txt");

            int data;

            // Read and write one byte at a time
            while ((data = in.read()) != -1) {
                out.write(data);
            }

            // Close both streams
            in.close();
            out.close();

            System.out.println("File copied successfully.");
        }
        catch (IOException e) {
            System.out.println(e);
        }
    }
}
```

**Explanation:**

- `FileInputStream` reads bytes from a file.
- `FileOutputStream` writes bytes into another file.
- `read()` reads one byte at a time.
- `-1` indicates the end of the file.
- `write()` writes the byte into the destination file.

Thus, byte streams are useful for reading and writing binary data.

---

## 1(b) Explain the use of getter methods and setter methods in Java. Give suitable example code for each. (5 Marks)

Getter and setter methods are used to access and modify private variables of a class.

They are an important part of **encapsulation** in Java.

### 1. Getter Method

A getter method is used to retrieve or read the value of a private variable.

It generally starts with the word `get`.

Example:

```
public int getAge() {
    return age;
}
```

### 2. Setter Method

A setter method is used to modify or update the value of a private variable.

It generally starts with the word `set`.

Example:

```
public void setAge(int age) {
    this.age = age;
}
```

### Complete Java Program

```
class Student {

    // Private variable
    private int age;

    // Setter method
    public void setAge(int age) {
        this.age = age;
    }

    // Getter method
    public int getAge() {
        return age;
    }
}

class Main {
    public static void main(String[] args) {

        Student s = new Student();

        // Setting the value
        s.setAge(20);

        // Getting the value
        System.out.println("Age: " + s.getAge());
    }
}
```

**Output:**

```
Age: 20
```

**Advantages:**

1. Provides data security.
2. Supports encapsulation.
3. Allows controlled access to private variables.
4. Makes programs easier to maintain.

---

## 1(c) How is event handling performed in JavaFX? Explain with the help of a program. (5 Marks)

Event handling in JavaFX is the process of responding to user actions such as:

- Clicking a button.
- Pressing a keyboard key.
- Moving the mouse.
- Selecting an item.

JavaFX uses an **event-driven programming model**.

An event handler is an object that contains the code executed when an event occurs.

The commonly used method is:

`setOnAction()`

It is used to handle action events, such as button clicks.

### Steps involved in event handling

1. Create a JavaFX control, such as a button.
2. Register an event handler with the control.
3. Write the action to be performed inside the handler.
4. When the user performs the action, the handler executes.

### JavaFX Program

```
import javafx.application.Application;
import javafx.scene.Scene;
import javafx.scene.control.Button;
import javafx.scene.layout.VBox;
import javafx.stage.Stage;

public class EventExample extends Application {

    @Override
    public void start(Stage stage) {

        // Create a button
        Button btn = new Button("Click Me");

        // Register event handler
        btn.setOnAction(e -> {
            System.out.println("Button Clicked!");
        });

        // Create layout
        VBox root = new VBox(btn);

        // Create scene
        Scene scene = new Scene(root, 300, 200);

        // Display window
        stage.setTitle("Event Handling");
        stage.setScene(scene);
        stage.show();
    }

    public static void main(String[] args) {
        launch(args);
    }
}
```

**Output:**

A window appears containing a button labelled "Click Me".

When the user clicks the button, the console displays:

```
Button Clicked!
```

**Conclusion:** JavaFX event handling allows applications to respond to user interactions through registered event handlers.

---

## 1(d) Describe the term 'Package' in Java. Explain the accessibility rules for packages in Java. (5 Marks)

A package in Java is a collection of related classes, interfaces and sub-packages.

It is used to organize Java programs and avoid naming conflicts.

For example:

```
package mypackage;

public class Student {
    public void display() {
        System.out.println("Hello Student");
    }
}
```

Here, `mypackage` is the name of the package.

### Types of packages

**1. Built-in packages**

These are provided by Java.

Examples:

- `java.lang`
- `java.util`
- `java.io`
- `java.sql`

**2. User-defined packages**

These are created by programmers.

Example:

```
package college;

class Student {
    void display() {
        System.out.println("Student Details");
    }
}
```

### Accessibility rules

Java provides access control rules to determine whether a class or its members can be accessed from another class or package.

| Access modifier | Same class | Same package | Subclass in another package | Other package |
| --------------- | ---------- | ------------ | --------------------------- | ------------- |
| `private`       | Yes        | No           | No                          | No            |
| Default         | Yes        | Yes          | No\*                        | No            |
| `protected`     | Yes        | Yes          | Yes\*                       | No            |
| `public`        | Yes        | Yes          | Yes                         | Yes           |

*Default access is not available to subclasses outside the package. Protected access is available to subclasses outside the package, subject to Java's protected-access rules.*

**Important points:**

1. A package helps organize related classes.
2. The `package` statement is generally written at the beginning of a Java source file.
3. A class can be imported using the `import` keyword.
4. Classes with default access are accessible only within the same package.
5. Public classes can be accessed from other packages if properly imported or fully qualified.

Example:

```
import java.util.Scanner;
```

This imports the `Scanner` class from the `java.util` package.

---

## 1(e) What are access specifiers? List and discuss the various access specifiers available in Java. (5 Marks)

Access specifiers, also called access modifiers, define the visibility and accessibility of classes, methods and variables.

Java provides four access levels.

### 1. Private

- Accessible only within the same class.
- Cannot be directly accessed outside the class.

```
class Student {
    private int age = 20;
}
```

### 2. Default

- Used when no access modifier is specified.
- Accessible only within the same package.

```
class Student {
    int age = 20;
}
```

### 3. Protected

- Accessible within the same package.
- Also accessible by subclasses in other packages, subject to protected-access rules.

```
class Student {
    protected int age = 20;
}
```

### 4. Public

\- Accessible from anywhere, provided the class is visible and available.

```
public class Student {
    public int age = 20;
}
```

### Comparison

| Modifier  | Same class | Same package | Outside package |
| --------- | ---------- | ------------ | --------------- |
| Private   | Yes        | No           | No              |
| Default   | Yes        | Yes          | No              |
| Protected | Yes        | Yes          | Subclasses      |
| Public    | Yes        | Yes          | Yes             |

**Conclusion:** Access specifiers provide data security and help implement encapsulation in Java.

---

## 1(f) Write a Java program which takes a string as input and displays its length. Also print the first character. (5 Marks)

### Java Program

```
import java.util.Scanner;

class StringExample {
    public static void main(String[] args) {

        // Create Scanner object
        Scanner sc = new Scanner(System.in);

        // Take string input
        System.out.print("Enter a string: ");
        String str = sc.nextLine();

        // Calculate string length
        int length = str.length();

        // Display string length
        System.out.println("Length: " + length);

        // Display first character
        if (length > 0) {
            System.out.println(
                "First character: " + str.charAt(0)
            );
        }
        else {
            System.out.println("String is empty.");
        }

        sc.close();
    }
}
```

**Sample Output:**

```
Enter a string: Java Programming
Length: 16
First character: J
```

**Explanation:**

- `Scanner` is used to accept input from the keyboard.
- `nextLine()` reads the complete input line.
- `length()` returns the number of characters in the string.
- `charAt(0)` returns the first character because string indexing starts from zero.
- The `if` condition prevents an error when the input is empty.

---

## 1(g) What is a constructor? How are parameterised constructors defined in Java? Explain with suitable code. (5 Marks)

A constructor is a special member of a class that is used to initialize objects.

**Features of constructors:**

1. Constructor name must be the same as the class name.
2. It does not have a return type, not even `void`.
3. It is automatically called when an object is created.
4. Constructors can be overloaded.
5. Constructors can accept parameters.

### Parameterised Constructor

A parameterised constructor is a constructor that accepts arguments to initialize the data members of an object.

### Java Program

```
class Student {

    int rollNo;
    String name;

    // Parameterised constructor
    Student(int r, String n) {

        rollNo = r;
        name = n;
    }

    // Display student details
    void display() {
        System.out.println("Roll No: " + rollNo);
        System.out.println("Name: " + name);
    }
}

class Main {
    public static void main(String[] args) {

        // Creating object using constructor
        Student s = new Student(101, "Rahul");

        // Display details
        s.display();
    }
}
```

**Output:**

```
Roll No: 101
Name: Rahul
```

**Explanation:**

When the statement

```
Student s = new Student(101, "Rahul");
```

is executed, the parameterised constructor is called.

The values `101` and `"Rahul"` are assigned to the object's variables.

---

## 1(h) Discuss the features of AWT and Swing used for GUI programming in Java. (5 Marks)

AWT and Swing are Java technologies used to develop Graphical User Interface (GUI) applications.

### 1. AWT (Abstract Window Toolkit)

AWT is Java's original GUI toolkit.

It provides components such as:

- Button
- Label
- TextField
- Checkbox
- Frame
- TextArea

**Features of AWT:**

1. Uses native operating system components.
2. Components are heavyweight.
3. Provides basic GUI controls.
4. Supports event handling.
5. Platform-dependent appearance.

### 2. Swing

Swing is a GUI toolkit built on top of AWT.

It provides more advanced GUI components.

Examples:

- `JButton`
- `JLabel`
- `JTextField`
- `JTable`
- `JTree`
- `JCheckBox`
- `JFrame`

**Features of Swing:**

1. Most Swing components are lightweight.
2. Provides a rich collection of GUI components.
3. Supports pluggable look and feel.
4. Provides customizable components.
5. Supports advanced GUI development.

### Difference between AWT and Swing

| AWT                           | Swing                         |
| ----------------------------- | ----------------------------- |
| Older GUI toolkit             | Built on top of AWT           |
| Uses native peer components   | Mostly lightweight components |
| Limited components            | Rich collection of components |
| Platform-dependent appearance | Pluggable look and feel       |
| Less customizable             | Highly customizable           |

**Conclusion:** AWT is suitable for basic GUI applications, whereas Swing provides more advanced and flexible GUI components.

---

# Question 2

## 2(a) What is JDBC? Describe the utility of JDBC drivers. Write the steps to connect a database through JDBC. Also write a suitable Java program. (10 Marks)

### What is JDBC?

JDBC stands for **Java Database Connectivity**.

It is a Java API that allows Java applications to communicate with databases.

Using JDBC, a Java program can:

- Connect to a database.
- Insert records.
- Retrieve records.
- Update records.
- Delete records.

For example, a Java application can use JDBC to communicate with a MySQL database.

### Utility of JDBC Drivers

A JDBC driver is a software component that allows a Java application to communicate with a particular database.

It converts JDBC calls into a format understood by the database.

There are four types of JDBC drivers:

| Type   | Description                    |
| ------ | ------------------------------ |
| Type 1 | JDBC-ODBC Bridge Driver        |
| Type 2 | Native API Driver              |
| Type 3 | Network Protocol Driver        |
| Type 4 | Thin Driver (Pure Java Driver) |

**Type 4 drivers** are commonly used because they communicate directly with the database using its network protocol.

### Steps to connect a database using JDBC

**Step 1: Import JDBC package**

```
import java.sql.*;
```

**Step 2: Load and register the driver**

```
Class.forName("com.mysql.cj.jdbc.Driver");
```

**Step 3: Establish database connection**

```
Connection con = DriverManager.getConnection(
    "jdbc:mysql://localhost:3306/college",
    "root",
    "password"
);
```

**Step 4: Create a Statement**

```
Statement st = con.createStatement();
```

**Step 5: Execute SQL query**

```
ResultSet rs = st.executeQuery(
    "SELECT * FROM students"
);
```

**Step 6: Process the result**

```
while (rs.next()) {
    System.out.println(rs.getString("name"));
}
```

**Step 7: Close the connection**

```
con.close();
```

### Complete JDBC Program

The following program retrieves student records from a MySQL database.

```
import java.sql.*;

class JDBCExample {

    public static void main(String[] args) {

        try {
            // Load JDBC driver
            Class.forName("com.mysql.cj.jdbc.Driver");

            // Establish connection
            Connection con = DriverManager.getConnection(
                "jdbc:mysql://localhost:3306/college",
                "root",
                "password"
            );

            // Create statement
            Statement st = con.createStatement();

            // Execute SQL query
            ResultSet rs = st.executeQuery(
                "SELECT * FROM students"
            );

            // Display records
            while (rs.next()) {
                System.out.println(
                    rs.getInt("id") + " " +
                    rs.getString("name")
                );
            }

            // Close connection
            con.close();
        }
        catch (Exception e) {
            System.out.println(e);
        }
    }
}
```

**Explanation:**

- `DriverManager` manages database connections.
- `Connection` represents the connection with the database.
- `Statement` executes SQL queries.
- `ResultSet` stores the records returned by a SELECT query.
- `close()` releases database resources.

**Note:** A compatible MySQL Connector/J library must be added to the project's classpath. The database `college` and table `students` must also exist.

---

## 2(b) What is Inheritance? Give advantages of inheritance. Also write a suitable Java program to describe its implementation. (10 Marks)

### Definition

Inheritance is an important feature of Object-Oriented Programming (OOP).

It is a mechanism in which one class acquires the properties and methods of another class.

The class whose properties are inherited is called the **parent class (superclass)**.

The class that inherits those properties is called the **child class (subclass)**.

Java uses the `extends` keyword to implement inheritance.

### Syntax

```
class Parent {
    // Parent class members
}

class Child extends Parent {
    // Child class members
}
```

### Types of inheritance in Java

1. **Single inheritance:** One child class inherits from one parent class.
2. **Multilevel inheritance:** A class inherits from a child class, forming multiple levels.
3. **Hierarchical inheritance:** Multiple child classes inherit from one parent class.
4. **Multiple inheritance:** A class inherits from multiple parents. Java does not support this through classes, but it can be achieved using interfaces.
5. **Hybrid inheritance:** A combination of different inheritance types. It can be achieved using interfaces.

### Advantages of inheritance

1. **Code reusability:** Existing code can be reused.
2. **Reduced duplication:** Common methods need not be written repeatedly.
3. **Easy maintenance:** Changes in the parent class can benefit child classes.
4. **Extensibility:** New features can be added through child classes.
5. **Polymorphism:** Inheritance supports method overriding and runtime polymorphism.

### Java Program demonstrating inheritance

```
// Parent class
class Animal {

    // Parent class method
    void eat() {
        System.out.println("Animal is eating");
    }
}

// Child class inherits Animal
class Dog extends Animal {

    // Child class method
    void bark() {
        System.out.println("Dog is barking");
    }
}

class Main {
    public static void main(String[] args) {

        // Create child class object
        Dog d = new Dog();

        // Call inherited method
        d.eat();

        // Call child class method
        d.bark();
    }
}
```

**Output:**

```
Animal is eating
Dog is barking
```

**Explanation:**

- `Animal` is the parent class.
- `Dog` is the child class.
- The `extends` keyword establishes inheritance.
- The `Dog` object can access both `eat()` and `bark()` methods.

Thus, inheritance promotes code reusability and supports object-oriented programming.

---

# Question 3

## 3(a) What is an exception in Java? Give basic causes of exceptions. Write a program to explain how to handle ArrayIndexOutOfBoundsException. Also explain the use of finally clause. (10 Marks)

### What is an Exception?

An exception is an unwanted or unexpected event that occurs during program execution and interrupts the normal flow of the program.

Java provides exception-handling mechanisms to handle such situations without abruptly terminating the program.

### Basic causes of exceptions

1. **Division by zero:** Performing integer division by zero.
2. **Invalid array index:** Accessing an array element using an invalid index.
3. **Null reference:** Accessing a method or variable through a null reference.
4. **Invalid input:** Providing an incorrect input value.
5. **File not found:** Trying to access a file that does not exist.
6. **Database errors:** Problems while communicating with a database.

### Exception handling keywords

Java provides five important keywords:

| Keyword   | Purpose                                      |
| --------- | -------------------------------------------- |
| `try`     | Contains code that may generate an exception |
| `catch`   | Handles the exception                        |
| `finally` | Executes cleanup code                        |
| `throw`   | Explicitly throws an exception               |
| `throws`  | Declares exceptions that a method may throw  |

### ArrayIndexOutOfBoundsException

This exception occurs when a program tries to access an array element using an index outside its valid range.

For example:

```
int arr[] = {10, 20, 30};

System.out.println(arr[5]);
```

The valid indexes are 0, 1 and 2. Accessing index 5 generates an `ArrayIndexOutOfBoundsException`.

### Java Program

```
class ExceptionExample {

    public static void main(String[] args) {

        int arr[] = {10, 20, 30};

        try {
            // Access invalid array index
            System.out.println(arr[5]);
        }

        catch (ArrayIndexOutOfBoundsException e) {

            // Handle exception
            System.out.println("Invalid array index!");
        }

        finally {

            // Always executes
            System.out.println("Finally block executed.");
        }

        System.out.println("Program continues.");
    }
}
```

**Output:**

```
Invalid array index!
Finally block executed.
Program continues.
```

### Use of finally clause

The `finally` block is used to execute important cleanup operations.

It generally executes whether an exception occurs or not, provided the JVM continues executing normally.

**Uses:**

1. Closing files.
2. Closing database connections.
3. Releasing resources.
4. Performing cleanup operations.

Example:

```
try {
    int a = 10 / 0;
}
catch (ArithmeticException e) {
    System.out.println("Division by zero!");
}
finally {
    System.out.println("Cleanup operation.");
}
```

**Output:**

```
Division by zero!
Cleanup operation.
```

**Conclusion:** Exception handling makes Java programs more reliable by managing runtime errors.

---

## 3(b) What is multithreading in Java? Explain how thread synchronization is achieved in Java, with the help of a program. (10 Marks)

### What is Multithreading?

Multithreading is a Java feature that allows multiple threads to execute concurrently within a single program.

A thread is a lightweight unit of execution.

For example, a music application can:

- Play music.
- Download a file.
- Respond to user input.

These activities can run concurrently using multiple threads.

### Advantages of multithreading

1. Improves application responsiveness.
2. Makes better use of CPU resources.
3. Allows multiple tasks to execute concurrently.
4. Reduces waiting time.
5. Supports efficient application development.

### Creating threads in Java

There are two common ways:

**1. Extending the Thread class**

```
class MyThread extends Thread {
    public void run() {
        System.out.println("Thread running");
    }
}
```

**2. Implementing the Runnable interface**

```
class MyTask implements Runnable {
    public void run() {
        System.out.println("Thread running");
    }
}
```

### Thread Synchronization

Thread synchronization is a mechanism used to control access to shared resources when multiple threads execute simultaneously.

It prevents race conditions and maintains data consistency.

Java provides the `synchronized` keyword to achieve synchronization.

A synchronized method allows only one thread at a time to execute that method on the same object.

### Java Program demonstrating synchronization

```
class Counter {

    int count = 0;

    // Synchronized method
    synchronized void increment() {
        count++;
    }
}

class MyThread extends Thread {

    Counter c;

    MyThread(Counter c) {
        this.c = c;
    }

    public void run() {

        // Increment counter 1000 times
        for (int i = 0; i < 1000; i++) {
            c.increment();
        }
    }
}

class Main {

    public static void main(String[] args)
            throws InterruptedException {

        // Shared object
        Counter c = new Counter();

        // Create two threads
        MyThread t1 = new MyThread(c);
        MyThread t2 = new MyThread(c);

        // Start threads
        t1.start();
        t2.start();

        // Wait for both threads
        t1.join();
        t2.join();

        // Display final count
        System.out.println("Count: " + c.count);
    }
}
```

**Output:**

```
Count: 2000
```

### Explanation

1. Two threads share the same `Counter` object.
2. Both threads call the `increment()` method.
3. The `synchronized` keyword allows only one thread at a time to execute the method on that object.
4. `join()` makes the main thread wait until both threads finish.
5. The final counter value is 2000.

**Conclusion:** Synchronization prevents multiple threads from modifying shared data simultaneously, helping maintain data consistency.

---

# Question 4

## 4(a) Compare 2-tier architecture with 3-tier architecture in relation to JDBC. Draw suitable block diagrams for both architectures. Also discuss the functionality of core components of JDBC. (10 Marks)

### 1. Two-Tier Architecture

In two-tier architecture, the Java application communicates directly with the database using JDBC.

There are two main layers:

1. Client layer – Contains the Java application.
2. Database layer – Contains the database server.

**Two-Tier Architecture**

**Client Layer**

Java Application

JDBC Connection

**Database Layer**

Database Server (MySQL)

**Working:**

- The client application sends SQL queries using JDBC.
- The database executes the queries.
- Results are returned directly to the Java application.

**Advantages:**

- Simple architecture.
- Easy to develop.
- Suitable for small applications.

**Disadvantages:**

- Less secure.
- Difficult to maintain for large applications.
- Database server may become overloaded.

### 2. Three-Tier Architecture

In three-tier architecture, an intermediate application server is placed between the client and the database.

It consists of three layers:

1. Presentation layer – User interface.
2. Application layer – Business logic.
3. Database layer – Database storage.

**Three-Tier Architecture**

**Presentation Layer**

Java GUI / Client Application

Request / Response

**Application Layer**

Application Server / Business Logic / JDBC

JDBC Connection

**Database Layer**

Database Server

**Working:**

- The presentation layer accepts user input.
- The application layer processes requests and applies business logic.
- JDBC is used by the application layer to communicate with the database.
- Results are returned to the presentation layer.

**Advantages:**

- Better security.
- Easier maintenance.
- Improved scalability.
- Business logic is separated from the user interface.

### Difference between Two-Tier and Three-Tier Architecture

| Two-Tier                          | Three-Tier                                          |
| --------------------------------- | --------------------------------------------------- |
| Two layers                        | Three layers                                        |
| Client directly accesses database | Client accesses database through application server |
| Simple architecture               | More complex architecture                           |
| Less scalable                     | More scalable                                       |
| Less secure                       | Better security                                     |
| Suitable for small applications   | Suitable for large applications                     |

### Core Components of JDBC

JDBC contains several important interfaces and classes.

**1. DriverManager**

- Manages JDBC drivers.
- Establishes connections between Java applications and databases.

**2. Driver**

- Provides communication between Java and a particular database.
- Converts JDBC calls into database-specific operations.

**3. Connection**

- Represents a connection with a database.
- Used to manage transactions.

**4. Statement**

- Executes simple SQL queries.
- Used for SQL statements that do not require parameters.

**5. PreparedStatement**

- Executes precompiled SQL queries.
- Supports parameters using `?`.
- Helps prevent SQL injection when used correctly.

**6. CallableStatement**

\- Used to execute stored procedures in a database.

**7. ResultSet**

- Stores the data returned by SELECT queries.
- Allows the programmer to retrieve records row by row.

**Conclusion:** Two-tier architecture is suitable for simple applications, while three-tier architecture is more suitable for large and complex applications.

---

## 4(b) Explain why the main method in Java is always static. (5 Marks)

The `main()` method is the entry point of a standard Java application.

Its declaration is generally:

```
public static void main(String[] args)
```

The `main()` method is declared static because the JVM needs to call it without creating an object of the class.

### Explanation of each keyword

**1. public**

It allows the JVM to access the method from outside the class.

**2. static**

It allows the JVM to call the method directly using the class name without creating an object.

**3. void**

It indicates that the method does not return any value.

**4. main**

It is the predefined method name recognized as the application's entry point.

**5. String\\(\\) args**

It accepts command-line arguments as an array of strings.

### Example

```
class Main {

    public static void main(String[] args) {

        System.out.println("Hello Java");
    }
}
```

**Output:**

```
Hello Java
```

### Why is static necessary?

Suppose `main()` were not static. The JVM would need to create an object of the class before calling it.

However, creating an object might require additional initialization and constructor execution.

By declaring `main()` static, the JVM can invoke it directly without creating an object first.

**Conclusion:** The `main()` method is static so that the JVM can execute the program's starting point directly.

---

## 4(c) Write a Java program using appropriate GUI components, which takes your name and e-mail ID as input and displays them on clicking a button. (5 Marks)

The following program uses Java Swing components.

### Java Program

```
import javax.swing.*;
import java.awt.*;
import java.awt.event.*;

class UserForm {

    public static void main(String[] args) {

        // Create frame
        JFrame frame = new JFrame("User Details");

        // Create labels
        JLabel nameLabel = new JLabel("Name:");
        JLabel emailLabel = new JLabel("Email:");

        // Create text fields
        JTextField name = new JTextField(15);
        JTextField email = new JTextField(15);

        // Create button
        JButton btn = new JButton("Submit");

        // Create output label
        JLabel result = new JLabel("");

        // Create panel
        JPanel panel = new JPanel();

        // Add components
        panel.add(nameLabel);
        panel.add(name);
        panel.add(emailLabel);
        panel.add(email);
        panel.add(btn);
        panel.add(result);

        // Button click event
        btn.addActionListener(e -> {

            // Get entered values
            String n = name.getText();
            String em = email.getText();

            // Display entered values
            result.setText(
                "<html>Name: " + n +
                "<br>Email: " + em + "</html>"
            );
        });

        // Set frame properties
        frame.add(panel);
        frame.setSize(350, 250);
        frame.setDefaultCloseOperation(
            JFrame.EXIT_ON_CLOSE
        );

        frame.setVisible(true);
    }
}
```

**Explanation:**

- `JFrame` creates the application window.
- `JLabel` displays text.
- `JTextField` accepts user input.
- `JButton` creates a Submit button.
- `addActionListener()` handles button-click events.
- `getText()` retrieves the entered values.
- `setText()` displays the result.

**Output:**

The GUI displays two input fields:

- Name
- Email

When the Submit button is clicked, the entered name and email address are displayed.

---

# Question 5

## Write short notes on the following. (5 × 4 = 20 Marks)

## 5(a) Decision Constructs in Java (5 Marks)

Decision constructs are control statements used to make decisions in a Java program based on certain conditions.

They determine which block of code should be executed.

Java provides the following decision constructs:

### 1. if statement

Executes a block of code if the condition is true.

```
int age = 20;

if (age >= 18) {
    System.out.println("Eligible");
}
```

### 2. if-else statement

Executes one block if the condition is true and another block if it is false.

```
int age = 16;

if (age >= 18) {
    System.out.println("Adult");
}
else {
    System.out.println("Minor");
}
```

### 3. else-if ladder

Used when multiple conditions need to be checked.

```
int marks = 75;

if (marks >= 90) {
    System.out.println("Grade A");
}
else if (marks >= 60) {
    System.out.println("Grade B");
}
else {
    System.out.println("Grade C");
}
```

### 4. Nested if

An if statement placed inside another if statement.

```
int age = 20;

if (age >= 18) {
    if (age < 60) {
        System.out.println("Adult");
    }
}
```

### 5. switch statement

Used to select one block from multiple alternatives.

```
int day = 2;

switch (day) {
    case 1:
        System.out.println("Monday");
        break;

    case 2:
        System.out.println("Tuesday");
        break;

    default:
        System.out.println("Invalid day");
}
```

**Conclusion:** Decision constructs help control the flow of execution and allow programs to perform different operations based on conditions.

---

## 5(b) PreparedStatement Interface (5 Marks)

`PreparedStatement` is an interface in Java JDBC used to execute precompiled SQL statements.

It is a sub-interface of the `Statement` interface.

It is useful when the same SQL query needs to be executed multiple times with different values.

### Features

1. Executes precompiled SQL queries.
2. Accepts parameters using the `?` symbol.
3. Improves efficiency when a statement is reused.
4. Helps prevent SQL injection by treating parameter values as data.
5. Supports INSERT, UPDATE, DELETE and SELECT operations.

### Example

```
import java.sql.*;

class PreparedExample {

    public static void main(String[] args) {

        try {
            // Establish connection
            Connection con = DriverManager.getConnection(
                "jdbc:mysql://localhost:3306/college",
                "root",
                "password"
            );

            // Prepare SQL statement
            String sql =
                "INSERT INTO students VALUES (?, ?)";

            PreparedStatement ps =
                con.prepareStatement(sql);

            // Set parameter values
            ps.setInt(1, 101);
            ps.setString(2, "Rahul");

            // Execute query
            ps.executeUpdate();

            System.out.println("Record inserted.");

            con.close();
        }
        catch (Exception e) {
            System.out.println(e);
        }
    }
}
```

**Explanation:**

- `prepareStatement()` creates a prepared SQL statement.
- `?` represents a parameter.
- `setInt()` assigns an integer value.
- `setString()` assigns a string value.
- `executeUpdate()` executes INSERT, UPDATE or DELETE queries.

**Conclusion:** PreparedStatement provides a secure and efficient way to execute parameterized SQL queries.

---

## 5(c) Role of HashSet and HashMap (5 Marks)

`HashSet` and `HashMap` are collection classes available in the `java.util` package.

Both use hashing internally to provide efficient data storage and retrieval.

### 1. HashSet

HashSet is used to store a collection of unique elements.

**Features:**

1. Does not allow duplicate elements.
2. Does not maintain insertion order.
3. Allows one null element.
4. Provides efficient searching and insertion.
5. Uses hashing internally.

**Example:**

```
import java.util.*;

class HashSetExample {

    public static void main(String[] args) {

        HashSet<String> names = new HashSet<>();

        names.add("Rahul");
        names.add("Amit");
        names.add("Rahul");

        System.out.println(names);
    }
}
```

**Possible Output:**

```
[Rahul, Amit]
```

Notice that Rahul appears only once.

### 2. HashMap

HashMap is used to store data in the form of key-value pairs.

Each key must be unique, but values can be duplicated.

**Features:**

1. Stores elements as key-value pairs.
2. Does not maintain insertion order.
3. Allows one null key.
4. Allows multiple null values.
5. Provides efficient insertion, deletion and searching.

**Example:**

```
import java.util.*;

class HashMapExample {

    public static void main(String[] args) {

        HashMap<Integer, String> students =
            new HashMap<>();

        // Add key-value pairs
        students.put(101, "Rahul");
        students.put(102, "Amit");
        students.put(103, "Neha");

        // Display map
        System.out.println(students);

        // Retrieve value using key
        System.out.println(students.get(101));
    }
}
```

**Possible Output:**

```
{101=Rahul, 102=Amit, 103=Neha}
Rahul
```

### Difference between HashSet and HashMap

| HashSet                   | HashMap                  |
| ------------------------- | ------------------------ |
| Stores unique elements    | Stores key-value pairs   |
| Does not allow duplicates | Keys must be unique      |
| Uses `add()`              | Uses `put()`             |
| Uses `contains()`         | Uses `containsKey()`     |
| Implements Set interface  | Implements Map interface |

**Conclusion:** HashSet is useful for storing unique elements, whereas HashMap is useful for storing and retrieving data using keys.

---

## 5(d) Assertion Statement and Its Significance (5 Marks)

An assertion in Java is a statement used to test assumptions made by a programmer during program development.

It checks whether a particular condition is true.

If the condition is false, Java throws an `AssertionError`.

Assertions are mainly used for debugging and testing programs.

### Syntax

```
assert condition;
```

Another form is:

```
assert condition : "Error Message";
```

### Example

```
class AssertionExample {

    public static void main(String[] args) {

        int age = 15;

        // Check whether age is valid
        assert age >= 18 : "Age must be 18 or above";

        System.out.println("Eligible");
    }
}
```

To enable assertions, execute the program using:

```
java -ea AssertionExample
```

**Output:**

```
Exception in thread "main" java.lang.AssertionError:
Age must be 18 or above
```

### Significance of assertions

1. **Debugging:** Helps identify logical errors.
2. **Testing:** Checks whether program assumptions are correct.
3. **Error detection:** Detects unexpected conditions during execution.
4. **Code reliability:** Helps programmers identify incorrect program states.
5. **Documentation:** Clearly expresses assumptions about program behaviour.

**Important points:**

- Assertions are disabled by default.
- They can be enabled using the `-ea` option.
- They should not be used for normal input validation.
- They should not replace exception handling.

**Conclusion:** Assertions help programmers detect logical errors and verify assumptions during software development.

---

# Quick Revision: Important Java Concepts

These are the important concepts covered in this question paper.

| Topic                 | Important keyword / method        |
| --------------------- | --------------------------------- |
| Byte streams          | `InputStream`, `OutputStream`     |
| Getter and setter     | `get()`, `set()`                  |
| JavaFX event handling | `setOnAction()`                   |
| Packages              | `package`, `import`               |
| Access specifiers     | `private`, `protected`, `public`  |
| String handling       | `length()`, `charAt()`            |
| Constructors          | Class name                        |
| Inheritance           | `extends`                         |
| Exception handling    | `try`, `catch`, `finally`         |
| Multithreading        | `Thread`, `Runnable`              |
| Synchronization       | `synchronized`                    |
| JDBC                  | `Connection`, `DriverManager`     |
| SQL execution         | `Statement`, `PreparedStatement`  |
| GUI                   | `JFrame`, `JButton`, `JTextField` |
| Decision constructs   | `if`, `else`, `switch`            |
| Collections           | `HashSet`, `HashMap`              |
| Assertions            | `assert`, `-ea`                   |

**Study suggestion:** Give extra attention to Questions 2, 3 and 4(a). They carry 10 marks each and involve concepts as well as program writing. Practise writing the programs yourself rather than memorising every line.