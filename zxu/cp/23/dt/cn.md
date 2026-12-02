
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

Choose a number \\(e\\) such that:

$$\
1
# **BCS-041: Computer Networks — Complete Solved Question Paper**

Below are exam-oriented answers, arranged according to the question paper. The explanations are kept simple, with definitions, important points, examples and diagrams wherever necessary.

# **1. Short-answer questions**

## **1(a) Need of modulation in computer networks. Differentiate between Amplitude Modulation and Frequency Modulation. (5 marks)**

**Modulation** is the process of changing a property of a high-frequency carrier signal according to the information signal that needs to be transmitted.

**Need for modulation:**

1. **Long-distance transmission:** It allows signals to travel longer distances.
2. **Smaller antennas:** High-frequency signals require smaller antennas.
3. **Avoids signal mixing:** Different carrier frequencies allow multiple signals to be transmitted without interference.
4. **Efficient transmission:** It makes communication through wireless channels more practical.
5. **Better transmission quality:** Certain modulation techniques provide better resistance to noise.

**Difference between AM and FM:**

| Amplitude Modulation (AM)          | Frequency Modulation (FM)           |
| ---------------------------------- | ----------------------------------- |
| Amplitude of carrier wave changes. | Frequency of carrier wave changes.  |
| Frequency remains constant.        | Amplitude remains constant.         |
| More affected by noise.            | Less affected by noise.             |
| Requires less bandwidth.           | Requires more bandwidth.            |
| Generally has lower sound quality. | Generally has better sound quality. |
| Used in AM radio broadcasting.     | Used in FM radio broadcasting.      |

[Draw a diagram of amplitude modulated waves class 13 physics CBSE](https://images.openai.com/static-rsc-4/hyIySdjWR6ycUtYk7FI9-8iLjPDk5_-A0D3ZHkCHwEg646lHiKwuQnbKz3pNinKkF-ftkpyj7xzS7BHvobxCj9dwYuphiO6PoPxC5t-VbDNqKB6goiUa7Mk8LzevxgL4LI26Rc9RbUXgpi_GRnY1vqkxqtk_miolEQzwdvuimkc?purpose=inline)

**AM waveform**

Amplitude changes while frequency remains constant.

[PPT - Figure 5.25 Types of analog-to-analog modulation PowerPoint Presentation - ID:3422858](https://images.openai.com/static-rsc-4/YjVNfFYQWr5I3UPw1Zquw3suLw-CaWE_7qf4XDRkGkDRwQvimo2BBMBqqWtWgYx0QW5xeECsVQII_Ln7B4gIbu9uiAwZAB2sdFdfWM1g_kxy4iNrNTvb0XuTNtIW4dMNR3XtZr61UwyACvF__xuNPuu1jsIdH_EITrKz0-Ipfo8?purpose=inline)

**FM waveform**

Frequency changes while amplitude remains constant.

## **1(b) What is Time Division Multiplexing? Give its advantages and disadvantages. (5 marks)**

**Time Division Multiplexing (TDM)** is a technique in which multiple signals share a single communication channel by using different time slots.

Each user gets a specific time slot to transmit data.

**Working:**

Suppose four users A, B, C and D want to transmit data through one communication channel.

[Time Division Multiplexing: Working Principle, Diagram, Differences &  Applications](https://images.openai.com/static-rsc-4/rGNaHP2PtS0DR-3QoKExl6LVilqbfy8CANX8lfaHIgYaU6nF02csAE3CbVB-BYqtMX1JXOTs72c0a0vfu6l6vHL0Lu1Q3VkTpoMtjzY5JaEoO1c3iTgXTaEIt7VvMNgmkJB-JbmuLsccz6rn7GpixfcNXLlAixXtoOUnnm2u5eo?purpose=inline)

[testbook.com](https://testbook.com/electronics-engineering/time-division-multiplexing?utm_source=chatgpt.com)

The multiplexer combines the data from different users into one stream. Each user transmits during an assigned time slot.

**Advantages:**

1. Efficient use of communication channels.
2. Multiple users can share one channel.
3. No interference between users' time slots.
4. Suitable for digital communication.
5. Easy to manage and implement in digital systems.

**Disadvantages:**

1. Synchronization between sender and receiver is required.
2. A time slot may be wasted if a user has no data to transmit (in synchronous TDM).
3. Delay may occur while waiting for an assigned time slot.
4. Additional hardware is required for multiplexing and demultiplexing.

## **1(c) Why are network models divided into layers? Write similarities between TCP/IP and OSI models. (5 marks)**

Network models are divided into layers to simplify network communication and make network design easier.

**Reasons for dividing network models into layers:**

1. **Simplification:** Complex communication tasks are divided into smaller tasks.
2. **Standardization:** Different manufacturers can develop compatible devices and software.
3. **Troubleshooting:** Problems can be identified at a particular layer.
4. **Modularity:** Changes in one layer do not necessarily affect other layers.
5. **Interoperability:** Different computer systems can communicate with each other.

**Similarities between OSI and TCP/IP models:**

1. Both models use a layered architecture.
2. Both divide network communication into smaller functions.
3. Both contain application, transport and network-related functionality.
4. Both support data transmission between different computers.
5. Both use protocols to perform communication tasks.

**OSI and TCP/IP layer comparison:**

[TCP-IP Model](https://images.openai.com/static-rsc-4/4EnMiqwt67-O4bK5GVE1hqJnx6KWNvSN-NxEOXu3s0QDu-NfvV4sm3sTvvOS15LpVUGMJRMd1lXAmvwmDj_3pGm43TRRU4OXhTHX__VAmmxGNzaoDopL-3v1VgXbTVZeM0DMhNKHlbWi9RJ0hsVwgn90GDD3Fc9t3tfJDbuo1ws?purpose=inline)

[notes.davidvarghese.net](https://notes.davidvarghese.net/computer-networks/network-models/tcp-ip-model?utm_source=chatgpt.com)

| OSI Model    | TCP/IP Model   |
| ------------ | -------------- |
| Application  | Application    |
| Presentation | Application    |
| Session      | Application    |
| Transport    | Transport      |
| Network      | Internet       |
| Data Link    | Network Access |
| Physical     | Network Access |

**Important:** OSI has 7 layers, whereas the commonly taught TCP/IP model has 4 layers.

## **1(d) Explain the working of RARP with a suitable diagram. (5 marks)**

**RARP (Reverse Address Resolution Protocol)** is a network protocol used to obtain the IP address of a computer when its MAC address is already known.

It was particularly useful for diskless workstations that did not have their IP addresses stored locally.

**Working of RARP:**

1. A computer knows its MAC address but does not know its IP address.
2. It sends a RARP request as a broadcast message on the local network.
3. The RARP server receives the request.
4. The server checks its database to find the IP address associated with that MAC address.
5. The server sends a RARP reply containing the corresponding IP address.
6. The computer receives its IP address and can use it for network communication.

**Diagram:**

[Cisco Learning Network](https://images.openai.com/static-rsc-4/FdU8g3JHoHtWN30PnXFoxhP-GjDeKKVcLaoQ-rkxBEOQGo4oOP6L8-3_tg1Cyhksrse6q4cs5bQe96kkTHMgXG_PAzsytaC9lpcEOg5r6Mnx92cKjeTRcYqGoCjBJFvvOH0VQ1MTKRKdefJu3WekxDbop5RdoqRG0R-PHdzzXQA?purpose=inline)

[learningnetwork.cisco.com](https://learningnetwork.cisco.com/s/article/my-notes-on-arp?utm_source=chatgpt.com)

**Example:**

Suppose a computer has:

- MAC address: AA:BB:CC:DD:EE:FF
- IP address: Unknown

The RARP server contains the following entry:

| MAC address       | IP address   |
| ----------------- | ------------ |
| AA:BB:CC:DD:EE:FF | 192.168.1.10 |

The server replies with `192.168.1.10`.

**Note:** RARP is now obsolete and has largely been replaced by BOOTP and DHCP.

## **1(e) How is CRC used for error detection in digital networks? Give an example. (5 marks)**

**CRC (Cyclic Redundancy Check)** is an error-detection technique used in digital communication to detect errors in transmitted data.

It uses binary division based on modulo-2 arithmetic (XOR operation).

**Working of CRC:**

1. The sender selects the original data bits.
2. A generator polynomial is selected.
3. The sender appends zeros to the original data. The number of zeros is equal to the degree of the generator polynomial.
4. The resulting data is divided by the generator using modulo-2 division.
5. The remainder is appended to the original data.
6. The receiver divides the received data by the same generator.
7. If the remainder is zero, no error is detected. Otherwise, an error is detected.

**Example:**

Suppose:

- Data = `1101`
- Generator = `1011`

Step 1: Generator has 4 bits, so append 3 zeros.

`1101` becomes `1101000`.

Step 2: Divide `1101000` by `1011` using XOR division.

[Computer Network-5: Data Link Layer](https://images.openai.com/static-rsc-4/eT4EkyxiW51eY1OQQAK54euava4GKXHd3O3arlNWYJpZL1W7MGd44bfh2vnNltSjp0ctEzB6yh2Q-LUSEFbGUBdNLBV8STyfGC6XSAnwbp1fByPVmqiBCjddZIZ8BuF1ekqe_xEoIS8wCLBYBrzFropXIjrN42Rk2qIzBw7Nydc?purpose=inline)

[techntuts.com](https://techntuts.com/story/Computer-Network-5-Data-Link-Layer?utm_source=chatgpt.com)

Remainder = `001`

Step 3: Append the remainder to the original data.

Transmitted data = `1101001`

Step 4: The receiver divides `1101001` by `1011`.

If the remainder is `000`, no error is detected.

**Thus, CRC helps detect errors during data transmission.**

## **1(f) Differentiate between Peer-to-Peer and Client-Server networking. (5 marks)**

| Peer-to-Peer (P2P)                               | Client-Server                                  |
| ------------------------------------------------ | ---------------------------------------------- |
| All computers can act as clients and servers.    | A central server provides services to clients. |
| No dedicated central server is necessary.        | A dedicated server is generally used.          |
| Resources are shared directly between computers. | Resources are managed by the server.           |
| Less expensive to establish.                     | More expensive to establish.                   |
| Security management is difficult.                | Centralized security management is easier.     |
| Suitable for small networks.                     | Suitable for large networks.                   |
| Maintenance is distributed.                      | Maintenance is centralized.                    |

**Peer-to-Peer diagram:**

[What is Network Architecture? Types, Models, FAQs](https://images.openai.com/static-rsc-4/r4JGUMtzKzyPwJoXcUVC6NeKB128OWeRuaoe0PR8gTQQuci3tjN_hH-4ZmRYt3r-_7l_b_rQ9nZC2sbtc0nN6U1T0zuRVMOAifeRS_j58_FKHvdt1iXpCBnCV5kc1shFEGV8FSbpVe02rv8kBaggPM--U1IvxKXUAXeR6ydnyC8?purpose=inline)

[unstop.com](https://unstop.com/blog/what-is-network-architecture?utm_source=chatgpt.com)

**Client-Server diagram:**

[What is Network Architecture? Types, Models, FAQs](https://images.openai.com/static-rsc-4/b0_kHtgioXvZb-k9dyGwAY5P_gu7XRx0gpLSCYoroDID0lZTUFWxMEYZ_kS886asfH1xX6TS__YUlRu4UDw691RiVSitLMZS7Z98yIXzbbdPRVui9G7yYgYgT-0f9bWWctGGJkGHqL4l3gXed3iljzpHmxPdZRm19cWWYRZUrjU?purpose=inline)

[unstop.com](https://unstop.com/blog/what-is-network-architecture?utm_source=chatgpt.com)

**Examples:**

- P2P: BitTorrent file sharing.
- Client-Server: Web browsing, email services and online banking.

## **1(g) Explain Silly Window Syndrome at the transport layer with an example. (5 marks)**

**Silly Window Syndrome (SWS)** is a problem in TCP communication in which very small amounts of data are transmitted repeatedly, resulting in inefficient network utilization.

It occurs when the sender or receiver handles data in very small quantities.

**Causes:**

1. The receiver advertises very small available buffer space.
2. The sender transmits data in very small segments.
3. TCP spends more bandwidth on headers instead of actual data.

**Example:**

Suppose a sender wants to transmit 1000 bytes of data.

The receiver has a small buffer and accepts only 1 byte at a time.

The sender may transmit 1 byte in each TCP segment.

Each segment also contains a TCP header, which is much larger than the actual data being transmitted.

Consequently, network bandwidth is wasted.

**Solutions:**

1. **Nagle's Algorithm:** The sender collects small amounts of data and sends them together when appropriate.
2. **Clark's Solution:** The receiver avoids advertising very small window sizes and waits until sufficient buffer space becomes available.

**Conclusion:** Silly Window Syndrome reduces network efficiency by causing unnecessary transmission of small data segments.

## **1(h) Discuss the sublayers of the Data Link Layer. Give their characteristics. (5 marks)**

The Data Link Layer is divided into two sublayers:

1. Logical Link Control (LLC).
2. Media Access Control (MAC).

[Chapter 6 Medium Access Control Protocols and Local](https://images.openai.com/static-rsc-4/I-Nd4a5uRHZqKsgZRqS0zEWIXFuBNKw1-B34BgnUnS-bc9LuswU-142b7Q-b_dWAgxOPAk--tSArfysyomxd5CAHv5c-q_o7amGkgoNXvb2gvkkOD6WUCkS4hPQkdxspiZeEFoPoFRCRB6XpLbuPA-8WBo7lQYWbiiav4oLCUkI?purpose=inline)

[present5.com](https://present5.com/chapter-6-medium-access-control-protocols-and-local/?utm_source=chatgpt.com)

**1. Logical Link Control (LLC)**

LLC is the upper sublayer of the Data Link Layer.

Functions and characteristics:

- Provides an interface between the Network Layer and Data Link Layer.
- Identifies network layer protocols.
- Helps with flow control.
- Provides error control in some LLC services.
- Supports communication between network devices.

**2. Media Access Control (MAC)**

MAC is the lower sublayer of the Data Link Layer.

Functions and characteristics:

- Controls access to the transmission medium.
- Uses MAC addresses to identify devices.
- Performs frame addressing.
- Helps in frame transmission and reception.
- Handles access methods such as CSMA/CD and CSMA/CA.

**Difference:**

| LLC                                    | MAC                                     |
| -------------------------------------- | --------------------------------------- |
| Upper sublayer.                        | Lower sublayer.                         |
| Provides interface with Network Layer. | Controls access to transmission medium. |
| Handles logical communication.         | Handles physical addressing.            |
| Identifies network protocols.          | Uses MAC addresses.                     |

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

\\[ 1\<e<20 \\]

And:

\\[ GCD(e,20)=1 \\]

Let:

\\[ e=3 \\]

Since:

\\[ GCD(3,20)=1 \\]

The condition is satisfied.

**Step 5: Calculate the decryption key (d).**

The decryption key must satisfy:

\\[ (e\times d)\mod\phi(n)=1 \\]

Substitute the values:

\\[ (3\times d)\mod20=1 \\]

Taking:

\\[ d=7 \\]

Verification:

\\[ (3\times7)\mod20 \\]

\\[ 21\mod20=1 \\]

Therefore, d = 7.

Final RSA keys

| Key                | Value   |
| ------------------ | ------- |
| Public key (e, n)  | (3, 33) |
| Private key (d, n) | (7, 33) |

**Step 6: Encryption**

The encryption formula is:

\\[ C=M^e\mod n \\]

Where:

- M = Original message
- C = Encrypted message

For example, suppose M = 4.

\\[ C=4^3\mod33 \\]

\\[ C=64\mod33 \\]

\\[ \boxed{C=31} \\]

**Step 7: Decryption**

The decryption formula is:

\\[ M=C^d\mod n \\]

Substitute:

\\[ M=31^7\mod33 \\]

\\[ \boxed{M=4} \\]

The original message is recovered.

**Conclusion:** RSA uses a public key for encryption and a private key for decryption. In this example, the public key is (3, 33) and the private key is (7, 33).

*Note: These very small numbers are only for educational calculations, not real security.*

## **2(b) Write the working of Selective Repeat method. Compare it with Go-Back-N using an example. (10 marks)**

**Selective Repeat ARQ** is a sliding window error-control protocol in which only lost or damaged frames are retransmitted.

The receiver can accept and store frames even if they arrive out of order.

**Working of Selective Repeat:**

1. The sender transmits multiple frames within its sending window.
2. The receiver checks each received frame for errors.
3. Correct frames are acknowledged individually.
4. If a frame is lost or damaged, the receiver identifies it.
5. The receiver stores subsequent correct frames in its buffer.
6. The sender retransmits only the missing or damaged frame.
7. Once the missing frame is received, the receiver can arrange the frames in the correct order.

**Example:**

Suppose the sender transmits frames:

`0, 1, 2, 3, 4`

Assume frame 2 is lost.

[Sliding window protocol(ARQ technique) | PPTX](https://images.openai.com/static-rsc-4/alRfN3DmdkHidkN0w7z05KcaKXQDUV8wotS6NsFvkAqWZfkqS305NZwFMQSigS4YIOKypMyXYsb3cCFsDUlnngKaT77hm-en_ywTV5Ec17nM8KDvD_HLtFNJqXuKuMAJhYumLyPVzB-ncmrIruAclomNShGi1loOD9FM75kH_m8?purpose=inline)

[slideshare.net](https://www.slideshare.net/slideshow/sliding-window-protocolarq-technique/53123334?utm_source=chatgpt.com)

- Frame 0 is received and acknowledged.
- Frame 1 is received and acknowledged.
- Frame 2 is lost.
- Frames 3 and 4 are received and stored.
- The receiver requests frame 2.
- The sender retransmits only frame 2.
- The receiver now arranges frames 2, 3 and 4 in order.

**Comparison between Selective Repeat and Go-Back-N:**

| Selective Repeat                         | Go-Back-N                                                           |
| ---------------------------------------- | ------------------------------------------------------------------- |
| Retransmits only lost or damaged frames. | Retransmits the lost frame and all subsequent frames in the window. |
| Receiver accepts out-of-order frames.    | Receiver generally discards out-of-order frames.                    |
| Uses individual acknowledgements.        | Uses cumulative acknowledgements.                                   |
| Requires more receiver memory.           | Requires less receiver memory.                                      |
| More efficient when errors occur.        | Less efficient when errors occur.                                   |
| More complex to implement.               | Easier to implement.                                                |
| Each frame generally has its own timer.  | Usually maintains a timer for the oldest unacknowledged frame.      |

**Example comparison:**

Suppose five frames are sent:

`0, 1, 2, 3, 4`

Frame 2 is lost.

- **Selective Repeat:** Only frame 2 is retransmitted. Frames 3 and 4 can be stored by the receiver.
- **Go-Back-N:** Frames 3 and 4 are discarded if received out of order. The sender retransmits frames 2, 3 and 4.

**Conclusion:** Selective Repeat is more bandwidth-efficient, whereas Go-Back-N is simpler to implement.

# **3. Network devices and management**

## **3(a) Explain the functions of network devices. Give one advantage and one disadvantage of each. (10 marks)**

### **(i) Hub**

[Netgear EN108 8 Port Ethernet Hub](https://images.openai.com/static-rsc-4/9ntvrtLE9Saxy5gW9RScUFkORhFOxY1shiCsoMBgpiYQDOgncjKQtmU5w5JcTeLIapBuxQ2J6wljORuSyy9G9G5af9azG4Fxh_u0LWEPfpez24wUv4sRAAtTaFXNX5taI-DKD6Ur8-WEVFIBVJTx1SqQMYXMWb0hJ21vUMYS0R8?purpose=inline)

A **Hub** is a networking device that connects multiple computers in a LAN. It operates at the Physical Layer (Layer 1) of the OSI model.

It broadcasts incoming data to all connected ports.

- **Advantage:** Simple and inexpensive.
- **Disadvantage:** Sends data to all connected devices, causing unnecessary traffic.

### **(ii) Bridge**

[Redes Edson Guadalupe Mera Orozco: Dispositivos de red](https://images.openai.com/static-rsc-4/DBR32bFNpCpau9EW8Gpmq9QsWqR6ic4ZFR_Z11eM_OlRBRUMO0oX4zIW711Kwg5EvznT7xAi2SOnX3FwKedaCR6uxTsBZ2ZhM4xsvgcFPsaeQ9Zk9HTyTnnWMC_OG6BbESNcNQEft9aANzLZOSC-MxsoistfcmIXTLpoYAykWo4?purpose=inline)

A **Bridge** connects two or more LAN segments and filters traffic using MAC addresses. It operates at the Data Link Layer (Layer 2).

- **Advantage:** Reduces unnecessary network traffic.
- **Disadvantage:** Slower and less scalable than modern switches.

### **(iii) Repeater**

[Повторитель для увеличения расстояния передачи Ethernet SC&T SR01X до 120 м (макс.), возможно каскадное подключение для увеличения расстояния sct1349 - выгодная цена, отзывы, характеристики, фото - купить в Москве и РФ](https://images.openai.com/static-rsc-4/ctEhdeXgo2EiiWR7u8qraB0sKqKWYcNU28zLdXlCzFdSkRC6jSqicRuSI-UsODRCED2lCBEesBUuJozsy6FBfl_db3uzYG6GHE566NOW1HHaXh5nNWuicXID3i6Ob6PmeQCt5hCva9HeLIdhzAtYz5wdodADPSCwgRTcCdD4lyI?purpose=inline)

A **Repeater** is a device that regenerates weakened signals to extend the communication distance. It operates at the Physical Layer (Layer 1).

- **Advantage:** Extends network transmission distance.
- **Disadvantage:** Does not filter traffic or reduce network congestion.

### **(iv) Modem**

[Arris / Surfboard SB6183](https://images.openai.com/static-rsc-4/n_i-7_HdQwnYrkUAuyHk2N0Yp7ehZmV8_5tlVnlsslmurOKrVskyxEOTu-RXHBljkmahPcBFtX5OAYEligBHYLGlEdpJLv-9l8HD3kmCki-K1RlYqZdO2HeUWZEyYruFfkHv6h_Ssd3FsRs6brtG16tVImMbigIf4zm9zlCzEc4?purpose=inline)

A **Modem (Modulator-Demodulator)** converts digital data into signals suitable for a communication medium and converts received signals back into digital data.

- **Advantage:** Allows computers to communicate over communication links such as telephone lines.
- **Disadvantage:** Transmission speed depends on the modem technology and connection quality.

### **(v) Switch**

[8 Port Gigabit 100/1000 Switch  | SWITCH-8P-G | CSE - Computer Service Express](https://images.openai.com/static-rsc-4/JhTHLpnit_6vkhNt6ZEyf7TdBIoEeK2yxlqk1LzT5oxymOjRQUbv9EIfSPxYI0jD6ewnprbvEaF9RmrDE2Y13T_pLtTOTu8yREJ85EbLkbqp8dc853f-aEwv8k6KPGs65yAR7ZX2XJfQZ02f2lmAO2-YgHAoW9VUPAYHxCZMG7U?purpose=inline)

A **Switch** connects multiple devices in a LAN and forwards frames to the appropriate destination using MAC addresses. A typical Ethernet switch operates at Layer 2.

- **Advantage:** Reduces unnecessary traffic and improves network performance.
- **Disadvantage:** More expensive than a basic hub.

**Summary table:**

| Device   | OSI Layer             | Main function                       |
| -------- | --------------------- | ----------------------------------- |
| Hub      | Physical              | Broadcasts signals                  |
| Bridge   | Data Link             | Connects LAN segments               |
| Repeater | Physical              | Regenerates signals                 |
| Modem    | Depends on technology | Modulates and demodulates signals   |
| Switch   | Usually Data Link     | Forwards frames using MAC addresses |

## **3(b) What is SNMP? Discuss the functions performed by SNMP for network management. (10 marks)**

**SNMP (Simple Network Management Protocol)** is an application-layer protocol used to monitor and manage network devices such as routers, switches, servers and printers.

It allows network administrators to collect information and manage devices remotely.

**Components of SNMP:**

1. **SNMP Manager:** The central management system that monitors network devices.
2. **SNMP Agent:** Software running on a network device that collects information and communicates with the manager.
3. **MIB (Management Information Base):** A database containing information about the managed device.
4. **Managed Device:** A network device being monitored, such as a router or switch.

**Diagram:**

[What Is SNMP (Simple Network Management Protocol)? | Galactis](https://images.openai.com/static-rsc-4/JQE2LeKPggUhT7nAdeXYV59YzdxbGFbuDaAG09PLv2JnD7GdbgeW9CQV12Oox7zbMJtYY5mhqwx2EDM1n1AEvXD1_qdPKMM84USBcQAg0MzVMQDdHJ_BNfCcFrZhcF5zu_pyJ9R9MNqUpd1gvVzfu6o2V5HxNpL7CPbGKc6nFDM?purpose=inline)

[galactis.ai](https://www.galactis.ai/resources/blog/what-is-snmp-simple-network-management-protocol?utm_source=chatgpt.com)

**Functions of SNMP:**

1. **Monitoring network devices:** Monitors routers, switches and servers.
2. **Performance management:** Collects information about CPU usage, memory and bandwidth.
3. **Fault management:** Helps detect network failures and device problems.
4. **Configuration management:** Allows administrators to modify certain device settings.
5. **Traffic monitoring:** Collects network traffic statistics.
6. **Security management:** Supports authentication and access control through SNMP security mechanisms.
7. **Alert generation:** Sends notifications when important network events occur.

**SNMP operations:**

| Operation | Function                                          |
| --------- | ------------------------------------------------- |
| GET       | Retrieves information from a device.              |
| GET-NEXT  | Retrieves the next available MIB value.           |
| GET-BULK  | Retrieves multiple values efficiently.            |
| SET       | Changes a device parameter.                       |
| TRAP      | Sends an unsolicited notification to the manager. |
| INFORM    | Sends a notification that can be acknowledged.    |

**Conclusion:** SNMP helps administrators monitor, control and troubleshoot network devices from a centralized management system.

# **4. Routing and wireless generations**

## **4(a) Write the Link State Routing Algorithm. Explain its working with an example. (10 marks)**

**Link State Routing** is a routing technique in which each router collects information about the network topology and calculates the shortest path to every destination.

It uses Dijkstra's Shortest Path First (SPF) algorithm.

**Steps of Link State Routing Algorithm:**

1. Each router discovers its directly connected neighbours.
2. It measures the cost of each link.
3. It creates a Link State Packet (LSP) containing information about its neighbours and link costs.
4. The router distributes this information to all other routers using flooding.
5. Each router builds a complete network topology database.
6. Each router independently runs Dijkstra's shortest-path algorithm.
7. The shortest paths are stored in the routing table.

**Example:**

Consider the following network:

[PPT - Efficient Implementation of Dijkstra's Shortest Path Algorithm in Link-State Routing PowerPoint Presentation - ID:9105183](https://images.openai.com/static-rsc-4/CWa0-l_Or-dlRWZuT6aEJjo7dqWFkpCOnNaLlA4SwTjUhY-butX1UYqiDXNYZFQMt28cplkQn5XxIa5caw0NnvLf0mojXDo7Rmqi5n0kHR5__iWBvpdVkIt7gTr4AjghwTVjIJtPPNbw3Gf25mdV6KJiq-1ttRW4dOTDyONOZvc?purpose=inline)

[slideserve.com](https://www.slideserve.com/bmercer/dijkstra-s-shortest-path-algorithm-powerpoint-ppt-presentation?utm_source=chatgpt.com)

Suppose the network has the following connections:

| Connection | Cost |
| ---------- | ---- |
| A – B      | 2    |
| A – C      | 5    |
| B – C      | 1    |
| B – D      | 4    |
| C – D      | 2    |
| C – E      | 5    |
| D – E      | 1    |

Assume router A wants to calculate the shortest paths to all other routers.

**Step 1:** Start from router A.

Distance to A = 0.

Other distances are initially infinity.

**Step 2:** Calculate distances to neighbours.

- A to B = 2
- A to C = 5

**Step 3:** Select the nearest unvisited router B.

Through B:

- A to C = 2 + 1 = 3
- A to D = 2 + 4 = 6

Update C from 5 to 3.

**Step 4:** Select router C.

Through C:

- A to D = 3 + 2 = 5
- A to E = 3 + 5 = 8

Update D from 6 to 5.

**Step 5:** Select router D.

Through D:

\- A to E = 5 + 1 = 6

Update E from 8 to 6.

**Final shortest paths:**

| Destination | Shortest path     | Total cost |
| ----------- | ----------------- | ---------- |
| A           | A                 | 0          |
| B           | A → B             | 2          |
| C           | A → B → C         | 3          |
| D           | A → B → C → D     | 5          |
| E           | A → B → C → D → E | 6          |

**Advantages:**

1. Provides accurate shortest paths.
2. Responds to network topology changes.
3. Converges relatively quickly.
4. Suitable for large networks.

**Disadvantages:**

1. Requires more memory.
2. Requires more processing power.
3. Flooding creates additional network traffic.

**Examples of link-state routing protocols:** OSPF and IS-IS.

## **4(b) Compare 1G, 2G and 3G wireless generations. (10 marks)**

1G, 2G and 3G represent different generations of mobile communication technology.

| Criteria             | 1G          | 2G                   | 3G                             |
| -------------------- | ----------- | -------------------- | ------------------------------ |
| Communication method | Analog      | Digital              | Digital                        |
| Modulation technique | FM          | GMSK, π/4-DQPSK      | QPSK, WCDMA-related modulation |
| Services             | Voice calls | Voice calls, SMS     | Voice, video calls, internet   |
| Channel assignment   | FDMA        | Mainly TDMA and CDMA | Mainly CDMA-based techniques   |
| Data speed           | Very low    | Low to moderate      | Higher than 2G                 |
| Security             | Low         | Better than 1G       | Improved security              |

**1. First Generation (1G)**

[Arm Community](https://images.openai.com/static-rsc-4/oZYptrpf6OFFcVXx31ZblNB2uZK3sl9CcgN21r9nyUITmJy5EM4TXh7Qz-lXkjAFN0CmokbaSi5yT87eswH1uRV8c1o-Bi37UcV1IPkpXaqPy-eIS7Nj2k2Ow9HTfbFxZLBm-RBiu13EBbTt9uhg4ZAJQviwofgVh89vOy26Prs?purpose=inline)

[developer.arm.com](https://developer.arm.com/community/arm-community-blogs/b/architectures-and-processors-blog/posts/history-of-the-mobile-form-factor?utm_source=chatgpt.com)

- Introduced during the 1980s.
- Used analog communication.
- Mainly supported voice calls.
- Used FDMA for channel assignment.
- Used FM modulation.
- Had poor security and voice quality.

**2. Second Generation (2G)**

[Geçmişten Bugüne: Cep telefonlarındaki İnovasyon Evrimi | Arcadium Blog](https://images.openai.com/static-rsc-4/9SEIRPu7KAuGCrNVnYbmw2Sy4dKnPcUnBpePJWkZegGkm25tsrAP8PAlo3uYchSa9UGOUDW6R-LWT-QW4zHj2ZWvAlTSwlAg1jvoi612EhCGqT-k5ukwbLWV9PqUY0pgaKcD0HueupCWtKmjhkK6sbsnXtdyzrpB0-w8l1OZXdM?purpose=inline)

[arcadium.com.tr](https://www.arcadium.com.tr/Blog/gecmisten-bugune-cep-telefonlarindaki-inovasyon-evrimi/?utm_source=chatgpt.com)

- Introduced during the 1990s.
- Used digital communication.
- Supported voice calls and SMS.
- Used TDMA and CDMA technologies.
- GSM commonly used GMSK modulation.
- Provided better security and voice quality than 1G.

**3. Third Generation (3G)**

[Classic Handsets: the NEC e606 heralded 3G video calls](https://images.openai.com/static-rsc-4/qfmBUTLAXYgkGixkhlfZfrQ22ptvIIdjEAq_YSMMc6_LVTzZNOuNsog4NNmhpApDR0ZoeHIfGFgK-OZp-NfhJLVdrKg4w2EiHPcqsZLVMMIlVDdANOro4fByz9tHtl2Ep32Ty3hiYl8a7NlXA-wSaa0ysI64dOPTKuBZ83Cd5FY?purpose=inline)

[mobileindustryreview.com](https://www.mobileindustryreview.com/classic-handsets-nec-e606/?utm_source=chatgpt.com)

- Introduced around the early 2000s.
- Used digital communication.
- Supported mobile internet, video calling and multimedia.
- Used CDMA-based technologies, particularly WCDMA and CDMA2000.
- Supported higher data transmission speeds.
- Improved multimedia communication.

**Conclusion:** 1G introduced analog voice communication, 2G introduced digital voice and messaging, and 3G introduced high-speed mobile data and multimedia services.

# **5. Short notes (5 × 4 = 20 marks)**

## **5(i) ICMP (Internet Control Message Protocol)**

**ICMP** is a network-layer supporting protocol used to send error messages and diagnostic information in IP networks.

It helps network devices report problems related to IP packet delivery.

**Functions of ICMP:**

1. Reports destination unreachable errors.
2. Reports time exceeded errors.
3. Helps diagnose network connectivity.
4. Reports certain IP packet problems.
5. Supports network troubleshooting.

**Examples of ICMP messages:**

| Message                 | Purpose                                         |
| ----------------------- | ----------------------------------------------- |
| Echo Request            | Requests a response from another device.        |
| Echo Reply              | Replies to an echo request.                     |
| Destination Unreachable | Indicates that a destination cannot be reached. |
| Time Exceeded           | Indicates that a packet's TTL has expired.      |

**Example:** The `ping` command uses ICMP Echo Request and Echo Reply messages to check connectivity.

```
ping google.com
```

## **5(ii) ALOHA**

**ALOHA** is a random access protocol used in computer networks to transmit data over a shared communication channel.

It allows multiple stations to transmit data whenever they have information to send.

There are two types of ALOHA:

**1. Pure ALOHA**

- A station can transmit data at any time.
- If a collision occurs, the sender waits for a random time.
- It then retransmits the data.
- Maximum theoretical throughput is approximately 18.4%.

**2. Slotted ALOHA**

- Time is divided into equal-sized slots.
- A station can transmit only at the beginning of a time slot.
- Collisions are reduced compared to Pure ALOHA.
- Maximum theoretical throughput is approximately 36.8%.

**Comparison:**

| Pure ALOHA                      | Slotted ALOHA                                |
| ------------------------------- | -------------------------------------------- |
| Transmission can begin anytime. | Transmission begins only at slot boundaries. |
| No synchronization required.    | Requires synchronization.                    |
| More collisions.                | Fewer collisions.                            |
| Maximum efficiency: 18.4%.      | Maximum efficiency: 36.8%.                   |

[What is ALOHA? History, Introduction, Pure ALOHA, and Slotted ALOHA - Electronics Desk](https://images.openai.com/static-rsc-4/DNPc0cJNccKgwKN_FR19B1jwbH33wOyys7ptCAWY1WG8Sq1_NOavlr8Z8Z9q2qYyHi5GSU7MmB5WdcewkPIkClycp9uD0EOCUOdd1Mclwq_3lS7I6H95CwVu1iAbGaXkSxDClBG5VCktcmRPdV0VjslLrlg6OWDPRXzoJ_IN0PE?purpose=inline)

[electronicsdesk.com](https://electronicsdesk.com/aloha-protocol.html?utm_source=chatgpt.com)

## **5(iii) Sliding Window Protocol**

**Sliding Window Protocol** is a flow-control and error-control technique used in data communication.

It allows the sender to transmit multiple frames before receiving acknowledgements.

**Working:**

1. The sender maintains a sending window.
2. The receiver maintains a receiving window.
3. The sender transmits frames within its window.
4. The receiver acknowledges received frames.
5. After receiving acknowledgements, the sender's window moves forward.
6. This process continues until all data is transmitted.

**Types:**

1. Stop-and-Wait Protocol.
2. Go-Back-N ARQ.
3. Selective Repeat ARQ.

[PPT - Data and Computer Communications PowerPoint Presentation, free download - ID:6907307](https://images.openai.com/static-rsc-4/-uJ5lJCYTPl8KiFRCMvKzU7XnIjKmBQgOorU530jSo-g-GtUscI9NdfzwZyjSJUm8L8DtgVSgqNzXp5tQVZQ0HcgvXmjcS9aO3QPf6Q9c1KKBpHT_jMfRl6uyR6xHqu2dlhhvv3aakKHNHxz9IGT2fiXI7GxYZ1qT4T6F4SO9dU?purpose=inline)

[slideserve.com](https://www.slideserve.com/cole-lynn/data-and-computer-communications?utm_source=chatgpt.com)

**Advantages:**

- Improves transmission efficiency.
- Provides flow control.
- Supports error recovery.
- Allows multiple frames to be transmitted without waiting for individual acknowledgements.

## **5(iv) TCP/IP Model**

**TCP/IP (Transmission Control Protocol/Internet Protocol)** is a communication model used for connecting computers over the Internet and other networks.

It consists of four layers.

[OSI ve TCP/IP Modeli. Siber güvenlik kariyerine başlarken… | by Melih Yalnız | Medium](https://images.openai.com/static-rsc-4/QfguFOZ6owTxFU01sTg-cq9jPtoQTBq0kOOR19JJuNARuSQjzewDlevh_SjuBYd901JC6T4dvIRxo6e7coeeW_UQNpN24SoIkkuf9SBLtfIFvuxifUrZSf2nt4vfCkI0MpN82e-Oosd_q_Lq3BkBl4_lGv5uNswprjJhfZy85cg?purpose=inline)

[medium.com](https://medium.com/%40starcrescent/a%C4%9F-temelleri-osi-ve-tcp-ip-modeli-288d0aa04319?utm_source=chatgpt.com)

**1. Application Layer**

- Provides network services to applications.
- Supports communication between user applications.
- Protocols: HTTP, FTP, SMTP, DNS.

**2. Transport Layer**

- Provides end-to-end communication.
- Performs segmentation and reassembly.
- Supports flow control and error recovery.
- Protocols: TCP and UDP.

**3. Internet Layer**

- Handles logical addressing and routing.
- Transfers packets between different networks.
- Protocols: IP, ICMP.

**4. Network Access Layer**

- Handles transmission of data over the physical network.
- Deals with framing and hardware addressing.
- Technologies: Ethernet and Wi-Fi.

**Advantages of TCP/IP:**

1. Supports communication across different networks.
2. Provides reliable communication through TCP.
3. Supports a large number of devices.
4. Forms the foundation of the Internet.

# **Quick revision sheet**

These are the important facts and numbers worth memorizing before the examination.

| Topic              | Important fact                               |
| ------------------ | -------------------------------------------- |
| OSI model          | 7 layers                                     |
| TCP/IP model       | 4 layers                                     |
| Hub                | Physical Layer                               |
| Repeater           | Physical Layer                               |
| Bridge             | Data Link Layer                              |
| Switch             | Usually Data Link Layer                      |
| RARP               | MAC address to IP address                    |
| CRC                | Error detection using modulo-2 division      |
| SNMP               | Network management                           |
| RSA                | Asymmetric encryption                        |
| Link State Routing | Dijkstra's algorithm                         |
| Go-Back-N          | Retransmits lost frame and subsequent frames |
| Selective Repeat   | Retransmits only lost/damaged frames         |
| Pure ALOHA         | 18.4% maximum efficiency                     |
| Slotted ALOHA      | 36.8% maximum efficiency                     |
| 1G                 | Analog                                       |
| 2G                 | Digital                                      |
| 3G                 | Digital multimedia                           |

**My exam preparation recommendation:** Give extra attention to RSA calculations, CRC division, Selective Repeat vs Go-Back-N, Link State Routing, SNMP and the OSI/TCP-IP comparison. These topics are particularly suitable for questions requiring diagrams, calculations and step-by-step explanations.