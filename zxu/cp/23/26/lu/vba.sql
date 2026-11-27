CREATE DATABASE VehicleServiceDB;

USE VehicleServiceDB;

CREATE TABLE CUSTOMER (
    Contact_ID INT PRIMARY KEY AUTO_INCREMENT,
    Customer_Name VARCHAR(100) NOT NULL,
    Address VARCHAR(255),
    Mobile_Number VARCHAR(15) UNIQUE,
    Email_Address VARCHAR(100) UNIQUE
);

CREATE TABLE VEHICLE (
    Vehicle_ID INT PRIMARY KEY AUTO_INCREMENT,
    Contact_ID INT NOT NULL,
    Registration_Number VARCHAR(20) UNIQUE NOT NULL,
    Model VARCHAR(50),
    Manufacturer VARCHAR(50),
    Year_Of_Manufacture INT,
    Fuel_Type VARCHAR(30),
    FOREIGN KEY (Contact_ID)
        REFERENCES CUSTOMER(Contact_ID)
);

CREATE TABLE MECHANIC (
    Mechanic_ID INT PRIMARY KEY AUTO_INCREMENT,
    Mechanic_Name VARCHAR(100) NOT NULL,
    Specialization VARCHAR(100),
    Experience INT,
    Contact_Number VARCHAR(15)
);

CREATE TABLE SERVICE (
    Service_ID INT PRIMARY KEY AUTO_INCREMENT,
    Vehicle_ID INT NOT NULL,
    Mechanic_ID INT NOT NULL,
    Service_Date DATE NOT NULL,
    Service_Type VARCHAR(100) NOT NULL,
    Labour_Charges DECIMAL(10,2),
    Spare_Parts_Cost DECIMAL(10,2),
    Total_Bill_Amount DECIMAL(10,2),
    FOREIGN KEY (Vehicle_ID)
        REFERENCES VEHICLE(Vehicle_ID),
    FOREIGN KEY (Mechanic_ID)
        REFERENCES MECHANIC(Mechanic_ID)
);

CREATE TABLE SPARE_PART (
    Part_ID INT PRIMARY KEY AUTO_INCREMENT,
    Part_Name VARCHAR(100) NOT NULL,
    Unit_Price DECIMAL(10,2) NOT NULL
);

CREATE TABLE SERVICE_PART (
    Service_ID INT,
    Part_ID INT,
    Quantity INT NOT NULL,
    PRIMARY KEY (Service_ID, Part_ID),
    FOREIGN KEY (Service_ID)
        REFERENCES SERVICE(Service_ID),
    FOREIGN KEY (Part_ID)
        REFERENCES SPARE_PART(Part_ID)
);


SELECT
    C.Customer_Name,
    V.Registration_Number,
    S.Service_Date,
    S.Service_Type
FROM CUSTOMER C
JOIN VEHICLE V
    ON C.Contact_ID = V.Contact_ID
JOIN SERVICE S
    ON V.Vehicle_ID = S.Vehicle_ID
WHERE MONTH(S.Service_Date) = 3
  AND YEAR(S.Service_Date) = 2026;
  
  
  
  SELECT
    C.Customer_Name,
    COUNT(V.Vehicle_ID) AS Total_Vehicles
FROM CUSTOMER C
JOIN VEHICLE V
    ON C.Contact_ID = V.Contact_ID
GROUP BY C.Contact_ID, C.Customer_Name
HAVING COUNT(V.Vehicle_ID) > 1;



SELECT
    M.Mechanic_Name,
    COUNT(DISTINCT S.Vehicle_ID) AS Total_Vehicles
FROM MECHANIC M
LEFT JOIN SERVICE S
    ON M.Mechanic_ID = S.Mechanic_ID
GROUP BY M.Mechanic_ID, M.Mechanic_Name;



SELECT
    V.Registration_Number,
    C.Customer_Name
FROM VEHICLE V
JOIN CUSTOMER C
    ON V.Contact_ID = C.Contact_ID
LEFT JOIN SERVICE S
    ON V.Vehicle_ID = S.Vehicle_ID
WHERE S.Service_ID IS NULL;



SELECT
    V.Registration_Number,
    S.Service_ID,
    S.Service_Date,
    S.Service_Type,
    S.Labour_Charges,
    S.Spare_Parts_Cost,
    S.Total_Bill_Amount
FROM VEHICLE V
JOIN SERVICE S
    ON V.Vehicle_ID = S.Vehicle_ID
WHERE V.Vehicle_ID = 101
ORDER BY S.Service_Date ASC;





SELECT
    C.Customer_Name,
    COALESCE(SUM(S.Total_Bill_Amount), 0)
        AS Total_Expenditure
FROM CUSTOMER C
LEFT JOIN VEHICLE V
    ON C.Contact_ID = V.Contact_ID
LEFT JOIN SERVICE S
    ON V.Vehicle_ID = S.Vehicle_ID
GROUP BY C.Contact_ID, C.Customer_Name;

SELECT
    V.Vehicle_ID,
    V.Registration_Number,
    V.Model,
    V.Manufacturer,
    SUM(S.Total_Bill_Amount) AS Total_Service_Cost
FROM VEHICLE V
JOIN SERVICE S
    ON V.Vehicle_ID = S.Vehicle_ID
GROUP BY
    V.Vehicle_ID,
    V.Registration_Number,
    V.Model,
    V.Manufacturer
HAVING SUM(S.Total_Bill_Amount) > 50000;

SELECT
    Service_Type,
    AVG(Labour_Charges) AS Average_Labour_Charges
FROM SERVICE
GROUP BY Service_Type;


SELECT
    SP.Part_ID,
    SP.Part_Name,
    SP.Unit_Price,
    SPART.Quantity
FROM SPARE_PART SP
JOIN SERVICE_PART SPART
    ON SP.Part_ID = SPART.Part_ID
WHERE SPART.Service_ID = 501;

SELECT
    Service_Type,
    AVG(Labour_Charges) AS Average_Labour_Charges
FROM SERVICE
GROUP BY Service_Type;