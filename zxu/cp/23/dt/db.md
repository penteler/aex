This is an **MCS-207 Database Management Systems** question paper. I'll provide exam-oriented answers with simple explanations, SQL queries, examples, and diagrams.

I'll keep the answers structured according to the marks allotted so they're easy to study and reproduce in an examination.

# **1. (a) Departmental Store Database**

### **(i) List all the entities (2 marks)**

There are three entities:

1. **Item**
2. **Customer**
3. **Purchase**

Purchase is used to represent the items purchased by customers.

### **(ii) List the attributes of entities (2 marks)**

| Entity   | Attributes                                |
| -------- | ----------------------------------------- |
| Item     | Item_ID, Item_Name, Price, Stock_Quantity |
| Customer | Customer_ID, Phone, Address               |
| Purchase | Customer_ID, Item_ID, Quantity            |

### **(iii) Identify relationships (2 marks)**

1. A customer can purchase many items.
2. An item can be purchased by many customers.
3. Customer and Item have a many-to-many (M:N) relationship.

The Purchase entity resolves this many-to-many relationship.

### **(iv) Primary key and foreign key constraints (2 marks)**

| Entity   | Primary Key           | Foreign Key          |
| -------- | --------------------- | -------------------- |
| Item     | Item_ID               | None                 |
| Customer | Customer_ID           | None                 |
| Purchase | Customer_ID + Item_ID | Customer_ID, Item_ID |

- Primary Key uniquely identifies each record.
- Foreign Key refers to the primary key of another table.

### **(v) Draw the E-R diagram (2 marks)**

**CUSTOMER**

Customer_ID (PK)\
\
&#x20;   Phone, Address

1

**PURCHASE**

Customer_ID (FK)\
\
&#x20;     Item_ID (FK)\
\
&#x20;     Quantity

M

**ITEM**

Item_ID (PK)\
\
&#x20;   Item_Name, Price, Stock_Quantity

### **(vi) Convert E-R diagram into relations (2 marks)**

The following relational tables are created:

**CUSTOMER**

`Customer(Customer_ID, Phone, Address)`

**ITEM**

`Item(Item_ID, Item_Name, Price, Stock_Quantity)`

**PURCHASE**

`Purchase(Customer_ID, Item_ID, Quantity)`

The combination of Customer_ID and Item_ID forms the composite primary key of Purchase.

# **1. (b) SQL Queries (8 marks)**

Given relations:

- Member(memberID, name, phone)
- Library(book_id, Title, first_author)
- Issue(memberID, book_id, date_of_issue)

### **(i) Find phone numbers of members named 'Rakesh Jain'.**

```
SELECT phone
FROM Member
WHERE name = 'Rakesh Jain';
```

### **(ii) Find titles of books issued to member M001.**

```
SELECT Title
FROM Library, Issue
WHERE Library.book_id = Issue.book_id
AND Issue.memberID = 'M001';
```

### **(iii) Count the number of books issued to each member.**
right version:
```
SELECT memberID, COUNT(book_id) AS books_issued
FROM Issue
GROUP BY memberID;

```
wrong version
```
SELECT memberID, COUNT(book_id)
FROM Issue
GROUP BY memberID;
```
or we can just:
```
SELECT COUNT(book_id) AS total_books_issued
FROM Issue;

```

### **(iv) List all books in alphabetical order of title.**

```
SELECT *
FROM Library
ORDER BY Title ASC;
```

# **1. (c) Transaction Schedules (10 marks)**

There are three transactions:

- TA: Adds 100 to A.
- TB: Subtracts 100 from B.
- TC: Adds 200 to A.

### **(i) Serializable schedule with sequence TA, TC and TB (5 marks)**

A serial schedule executes one transaction completely before starting another.

**Schedule:**

| Step | Transaction | Operation   |
| ---- | ----------- | ----------- |
| 1    | TA          | READ(A)     |
| 2    | TA          | A = A + 100 |
| 3    | TA          | WRITE(A)    |
| 4    | TC          | READ(A)     |
| 5    | TC          | A = A + 200 |
| 6    | TC          | WRITE(A)    |
| 7    | TB          | READ(B)     |
| 8    | TB          | B = B - 100 |
| 9    | TB          | WRITE(B)    |

This schedule is serializable because the transactions execute in the order TA → TC → TB without interleaving.

### **(ii) Schedule resulting in Lost Update Problem (5 marks)**

Lost update occurs when two transactions update the same data item, and one transaction overwrites the changes made by another.

Consider initial value:

A = 1000

| Step | Transaction | Operation   | Value of A |
| ---- | ----------- | ----------- | ---------- |
| 1    | TA          | READ(A)     | 1000       |
| 2    | TC          | READ(A)     | 1000       |
| 3    | TA          | A = A + 100 | 1100       |
| 4    | TC          | A = A + 200 | 1200       |
| 5    | TA          | WRITE(A)    | 1100       |
| 6    | TC          | WRITE(A)    | 1200       |

**Explanation:**

- TA reads 1000 and calculates 1100.
- TC also reads 1000 and calculates 1200.
- TA writes 1100.
- TC overwrites it with 1200.

The update made by TA is lost.

The correct final value should have been 1300.

# **1. (d) Data Mining (4 marks)**

**Data mining** is the process of discovering useful patterns, relationships and hidden information from large amounts of data.

### **Uses of data mining in an organisation**

1. Customer Analysis: Understanding customer preferences.
2. Sales Prediction: Predicting future sales.
3. Fraud Detection: Identifying suspicious transactions.
4. Decision Making: Helping management make better decisions.
5. Marketing: Identifying potential customers.

### **Difference between Data Mining and Knowledge Discovery**

| Data Mining                                         | Knowledge Discovery (KDD)                                                 |
| --------------------------------------------------- | ------------------------------------------------------------------------- |
| It is a step in KDD.                                | It is the complete process.                                               |
| Focuses on finding patterns in data.                | Focuses on discovering useful knowledge.                                  |
| Uses algorithms like classification and clustering. | Includes data selection, cleaning, transformation, mining and evaluation. |

# **1. (e) Advanced Database Management Systems (6 marks)**

### **(i) Complex Data Types**

Complex data types are data types that store complicated or structured information rather than simple values.

Examples:

- Arrays
- Lists
- Objects
- Nested records
- Multimedia data

They are useful for storing images, videos, documents and structured objects.

### **(ii) ETL Process of Data Warehouse**

ETL stands for:

- **Extract:** Collect data from different sources.
- **Transform:** Clean and convert data into the required format.
- **Load:** Store the processed data in a data warehouse.

**EXTRACT**

Collect data

**TRANSFORM**

Clean and convert data

**LOAD**

Store in data warehouse

### **(iii) Geographic Information Systems (GIS)**

GIS is a computer-based system used to collect, store, analyse and display geographical information.

Examples:

- Google Maps
- Weather mapping
- Traffic monitoring
- Land-use planning
- Disaster management

# **2. (a) Role of Database Manager**

A Database Manager is responsible for managing and controlling the database system.

Important functions:

1. **Data Storage:** Manages storage of data.
2. **Security:** Prevents unauthorised access.
3. **Backup and Recovery:** Maintains backups and restores data after failures.
4. **Transaction Management:** Ensures proper execution of transactions.
5. **Concurrency Control:** Controls simultaneous access by multiple users.
6. **Integrity:** Maintains accuracy and consistency of data.

# **2. (b) Relational Schema, Super Key, Candidate Key and Primary Key (5 marks)**

### **Relational Schema**

A relational schema defines the structure of a relation (table), including its name and attributes.

Example:

`STUDENT(Roll_No, Name, Course)`

Here, STUDENT is the relation name, and Roll_No, Name and Course are its attributes.

### **Super Key**

A super key is any attribute or combination of attributes that uniquely identifies a record.

Example:

In STUDENT:

- Roll_No
- Roll_No + Name

Both can be super keys if Roll_No is unique.

### **Candidate Key**

A candidate key is a minimal super key. It contains no unnecessary attributes.

Example:

`Roll_No`

### **Primary Key**

A primary key is the candidate key selected to uniquely identify records in a table.

Example:

`Roll_No` is selected as the primary key.

# **2. (c) Cartesian Product and Theta Join (5 marks)**

### **Cartesian Product**

Cartesian product combines every row of one relation with every row of another relation.

Symbol: ×

Example:

STUDENT

| ID | Name |
| -- | ---- |
| 1  | Ravi |
| 2  | Amit |

COURSE

| Course |
| ------ |
| BCA    |
| MCA    |

Cartesian Product:

| ID | Name | Course |
| -- | ---- | ------ |
| 1  | Ravi | BCA    |
| 1  | Ravi | MCA    |
| 2  | Amit | BCA    |
| 2  | Amit | MCA    |

If one table has 2 rows and another has 2 rows, the result has 4 rows.

### **Theta Join**

Theta join combines records from two relations based on a specified comparison condition.

Symbol: ⋈θ

Example:

\\[ STUDENT \bowtie\_{STUDENT.ID = MARKS.ID} MARKS \\]

It combines records where the student ID in both tables is equal.

Theta join supports comparison operators such as:

- \=
- less than
- greater than
- less than or equal to
- greater than or equal to
- not equal to

# **2. (d) Hash File Organisation (5 marks)**

Hash file organisation is a method of storing records using a hash function.

A hash function calculates the storage location (bucket) of a record using its key.

Example:

\\[ h(key) = key \bmod 10 \\]

For key 25:

\\[ h(25) = 25 \bmod 10 = 5 \\]

Therefore, the record is stored in bucket 5.

**Diagram:**

**Record Key: 25**

**Hash Function**

h(key) = key MOD 10

**Bucket Number: 5**

**Bucket 5**

**Record stored here**

Advantages:

1. Fast record retrieval.
2. Efficient insertion and searching.
3. Suitable for direct access to records.

# **3. (a) Functional Dependency and Decomposition (7 marks)**

### **Functional Dependency**

Functional dependency describes a relationship between attributes in a relation.

If attribute A uniquely determines attribute B, then B is functionally dependent on A.

It is represented as:

\\[ A \rightarrow B \\]

Example:

STUDENT(Roll_No, Name, Course)

\\[ Roll\\\_No \rightarrow Name \\]

This means that Roll_No determines the student's name.

### **Desirable Properties of Decomposition**

Decomposition means dividing a large relation into smaller relations to reduce redundancy.

Two important desirable properties are:

**1. Lossless Join Property**

After decomposing a relation, joining the smaller relations should produce the original relation without losing or adding records.

**2. Dependency Preservation**

All functional dependencies should be preserved in the decomposed relations.

Example:

Original relation:

STUDENT(Roll_No, Name, Dept_ID, Dept_Name)

Functional dependencies:

\\[ Roll\\\_No \rightarrow Name, Dept\\\_ID \\]

\\[ Dept\\\_ID \rightarrow Dept\\\_Name \\]

Decompose into:

- STUDENT(Roll_No, Name, Dept_ID)
- DEPARTMENT(Dept_ID, Dept_Name)

This reduces redundancy and preserves the dependencies.

# **3. (b) Multivalued Dependency and 4NF (7 marks)**

### **Multivalued Dependency (MVD)**

A multivalued dependency occurs when one attribute determines multiple independent values of another attribute.

It is represented as:

\\[ A \twoheadrightarrow B \\]

Example:

Consider a STUDENT relation:

| Student | Hobby   | Language |
| ------- | ------- | -------- |
| Ravi    | Cricket | English  |
| Ravi    | Cricket | Hindi    |
| Ravi    | Music   | English  |
| Ravi    | Music   | Hindi    |

Here, hobbies and languages are independent of each other.

Therefore:

\\[ Student \twoheadrightarrow Hobby \\]

\\[ Student \twoheadrightarrow Language \\]

### **Fourth Normal Form (4NF)**

A relation is in 4NF if:

1. It is in BCNF.
2. It has no non-trivial multivalued dependency unless the determinant is a super key.

### **Decomposition into 4NF**

Decompose the above relation into two relations:

**STUDENT_HOBBY**

| Student | Hobby   |
| ------- | ------- |
| Ravi    | Cricket |
| Ravi    | Music   |

**STUDENT_LANGUAGE**

| Student | Language |
| ------- | -------- |
| Ravi    | English  |
| Ravi    | Hindi    |

This removes unnecessary combinations and reduces redundancy.

# **3. (c) SQL and CREATE TABLE (6 marks)**

### **What is SQL?**

SQL stands for Structured Query Language.

It is a standard language used to create, manage and manipulate relational databases.

### **Important Features of SQL**

1. Data Definition Language (DDL).
2. Data Manipulation Language (DML).
3. Data Control Language (DCL).
4. Transaction Control Language (TCL).
5. Supports data retrieval.
6. Supports constraints and security.

### **CREATE TABLE Command**

CREATE TABLE is used to create a new table in a database.

Example:

```
CREATE TABLE STUDENT (
    Roll_No INT PRIMARY KEY,
    Name VARCHAR(50),
    Age INT,
    Course VARCHAR(30)
);
```

Explanation:

- CREATE TABLE creates a table.
- Roll_No is an integer and primary key.
- Name stores up to 50 characters.
- Age stores the student's age.
- Course stores the course name.

# **4. (a) Transaction and ACID Properties (7 marks)**

### **Transaction**

A transaction is a logical unit of work performed on a database.

Example: Bank money transfer.

Suppose ₹500 is transferred from Account A to Account B.

Steps:

1. Read Account A.
2. Subtract ₹500 from A.
3. Write updated A.
4. Read Account B.
5. Add ₹500 to B.
6. Write updated B.

### **ACID Properties**

ACID stands for:

1. Atomicity
2. Consistency
3. Isolation
4. Durability

**1. Atomicity**

A transaction must be completed entirely or not executed at all.

For example, if money is deducted from A but cannot be added to B, the transaction must be rolled back.

**2. Consistency**

A transaction must maintain database correctness and integrity.

For example, the total money in both accounts should remain unchanged after the transfer.

**3. Isolation**

Concurrent transactions should not interfere with each other.

**4. Durability**

Once a transaction is committed, its changes must remain permanent even after system failure.

# **4. (b) Locks and Two-Phase Locking Protocol (7 marks)**

### **What is a Lock?**

A lock is a mechanism used in DBMS to control access to database items during concurrent transactions.

### **Why are locks used?**

1. Prevent lost updates.
2. Maintain data consistency.
3. Control concurrent access.
4. Prevent conflicting operations.

### **Types of Locks**

- **Shared Lock (S):** Allows multiple transactions to read data.
- **Exclusive Lock (X):** Allows only one transaction to modify data.

### **Two-Phase Locking Protocol (2PL)**

Two-phase locking is a concurrency control protocol that divides transaction execution into two phases.

**1. Growing Phase**

- Transaction can acquire locks.
- Transaction cannot release locks.

**2. Shrinking Phase**

- Transaction can release locks.
- Transaction cannot acquire new locks.

Diagram:

**Growing Phase**

Acquire locks

**Lock Point**

**Shrinking Phase**

Release locks

Example:

A transaction wants to update account A and B.

1. Acquire exclusive lock on A.
2. Acquire exclusive lock on B.
3. Update A and B.
4. Release lock on A.
5. Release lock on B.

This follows the two-phase locking protocol.

# **4. (c) Backward Recovery and Forward Recovery (6 marks)**

### **Backward Recovery**

Backward recovery restores the database to a previous consistent state by undoing transactions.

It is also called UNDO recovery.

Example:

If a transaction fails before committing, its changes are undone.

**Database State**

Before transaction

**Transaction Failure**

**UNDO Operations**

**Previous Consistent State**

### **Forward Recovery**

Forward recovery restores the database to a consistent state by redoing committed transactions using log records or backups.

It is also called REDO recovery.

Example:

If a system crashes after a transaction commits but before all its changes are written to disk, the committed changes can be redone.

**Backup Database**

**Apply Log Records**

**REDO Operations**

**Updated Consistent Database**

# **5. Short Notes (5 marks each)**

The question asks you to write notes on any four. I've covered all seven so you can choose.

### **(a) Multimedia Database and Challenges**

A multimedia database stores multimedia information such as:

- Images
- Audio
- Video
- Animation
- Graphics

**Challenges:**

1. Requires large storage capacity.
2. Multimedia files require high processing power.
3. Difficult to search multimedia content.
4. Requires efficient data compression.
5. Maintaining multimedia quality is difficult.

### **(b) Knowledge Databases**

A knowledge database is a database that stores organised knowledge, facts, rules and information that can be used for decision-making.

**Features:**

1. Stores facts and rules.
2. Supports knowledge retrieval.
3. Helps in problem-solving.
4. Supports decision-making.
5. Used in expert systems and artificial intelligence.

### **(c) Star and Snowflake Schema**

Both are database designs used in data warehouses.

**Star Schema**

- Contains one central fact table.
- Connected to multiple dimension tables.
- Simple structure.
- Faster query performance in many cases.

[Medium](https://images.openai.com/static-rsc-4/31dQKWMpHeNgjNWzQJigNaEY5ZI6fIIO_RoIvzrEESCoWB94P_sb7Ao0UsRdboYtWmoV6Q6NOv7b5IzS8Gv2XBO6JmGo-2fJTwUscDoinb0y_7Xwc3xxhXr_3g-RKGxuenIKXZoMVCuDncz-69Bxq3AwO_5SBZzJ6bFq-w8dOz4?purpose=inline)

[medium.com](https://medium.com/the-data-blackbox-unraveling-the-mysteries-of-data/star-schema-in-data-engineering-0119b2996e03?utm_source=chatgpt.com)

**Snowflake Schema**

- Contains one central fact table.
- Dimension tables are further divided into smaller related tables.
- Reduces data redundancy.
- More complex than star schema.

[ما المقصود بمستودع البيانات؟ | IBM](https://images.openai.com/static-rsc-4/eBcpYkKP0d_3isPf7bYNWlc8N4KBZ-kopqHsadRavbIY3jhEtTuybPKv8DPW0nGWTNkeDqpYBL_yF5BhKH99zCSm6tsggkf7sT8wBJLfOoIbAkpvu52ZPMI94i-d4YO5Y1-pWAHv4qtpjXu3yi4tKv-hP0vY2ZL1FXKkRyiSgRI?purpose=inline)

[ibm.com](https://www.ibm.com/sa-ar/think/topics/data-warehouse?utm_source=chatgpt.com)

### **(d) Classification in Data Mining**

Classification is a supervised learning technique used to divide data into predefined categories.

Examples:

- Email classification into spam and non-spam.
- Loan applications into approved and rejected.
- Customers into high-risk and low-risk categories.

**Common classification algorithms:**

1. Decision Tree
2. Naive Bayes
3. K-Nearest Neighbour
4. Support Vector Machine
5. Neural Networks

### **(e) Use of Checkpoint in Database Recovery**

A checkpoint is a point at which the DBMS saves information about the current database state and transaction log.

**Uses:**

1. Reduces database recovery time.
2. Reduces the amount of log information that needs to be processed.
3. Helps identify committed and uncommitted transactions.
4. Improves recovery efficiency after system failure.

### **(f) Nested Queries in SQL**

A nested query is a query written inside another SQL query.

It is also called a subquery.

Example:

Find students whose marks are greater than the average marks.

```
SELECT Name
FROM Student
WHERE Marks >
    (SELECT AVG(Marks)
     FROM Student);
```

The inner query calculates average marks, and the outer query retrieves students scoring above average.

**Uses:**

1. Compare values with query results.
2. Retrieve data from multiple tables.
3. Use operators such as IN, EXISTS and ANY.
4. Perform complex database operations.

### **(g) Enhanced E-R Model**

Enhanced Entity Relationship (EER) model is an extension of the basic ER model.

It supports more complex relationships and concepts.

**Important concepts:**

1. **Specialisation:** Dividing a higher-level entity into lower-level entities.

   Example: Employee → Manager, Clerk.
2. **Generalisation:** Combining similar lower-level entities into a higher-level entity.
3. **Inheritance:** Subclasses inherit attributes of their parent entity.
4. **Aggregation:** Treating a relationship as a higher-level entity.
5. **Category:** Representing a subclass formed from multiple superclasses.

EER is useful for designing complex databases.

## **Suggested study priority**

If you're preparing for the examination, focus particularly on these topics:

| Topic                                 | Importance |
| ------------------------------------- | ---------- |
| ER diagrams and relational conversion | High       |
| SQL queries                           | High       |
| Serializability and lost update       | High       |
| Functional dependencies and 4NF       | High       |
| ACID properties and transactions      | High       |
| Two-phase locking                     | High       |
| Recovery techniques                   | High       |
| Data mining and data warehouse        | Medium     |

**My suggestion:** Learn Questions 1, 3 and 4 thoroughly first. They cover several foundational DBMS concepts that also help you understand the remaining questions.