I will give you something resembling this:
```
# **2. Long-answer questions**

## **2(a) Write the steps of RSA algorithm. Assume p = 3 and q = 11. Calculate encryption and decryption keys. (10 marks)**

**RSA (Rivest-Shamir-Adleman)** is an asymmetric cryptographic algorithm used for secure communication.

It uses two keys:

- Public key: Used for encryption.
- Private key: Used for decryption.

**Steps of RSA algorithm:**

**Step 1: Select two prime numbers.**

Given:

\\[ p=3,\quad q=11 \\]

**Step 2: Calculate n.**

\\[ n=p\times q \\]

\\[ n=3\times11=33 \\]

**Step 3: Calculate Euler's totient function.**

\\[ \phi(n)=(p-1)(q-1) \\]

\\[ =(3-1)(11-1) \\]

\\[ =2\times10=20 \\]

**Step 4: Select the encryption key (e).**
Choose a number e such that:


\\[ <e<20 \\]


And:
- \\(\bar d\\) = Mean of differences.
- \\(s_d\\) = Standard deviation of differences.
```
and you will respond with something resembling this:
```
```
# **2. Long-answer questions**

## **2(a) Write the steps of RSA algorithm. Assume p = 3 and q = 11. Calculate encryption and decryption keys. (10 marks)**

**RSA (Rivest-Shamir-Adleman)** is an asymmetric cryptographic algorithm used for secure communication.

It uses two keys:

- **Public key:** Used for encryption.
- **Private key:** Used for decryption.

### **Steps of RSA algorithm**

**Step 1: Select two prime numbers.**

Given:

$$\
p=3,\quad q=11\
$$

**Step 2: Calculate n.**

$$\
n=p\times q\
$$

$$\
n=3\times11=33\
$$

**Step 3: Calculate Euler's totient function.**

$$\
\phi(n)=(p-1)(q-1)\
$$

$$\
\=(3-1)(11-1)\
$$

$$\
\=2\times10=20\
$$

**Step 4: Select the encryption key (e).**
Choose a number e such that:

$$
1 \lt e \lt 20
$$

And:
- Mean of differences ($\bar d$).
- Standard deviation of differences ($s_d$).
```
to  make it compatible with github