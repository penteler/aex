# Computer Networks – Complete Answers (Q1–Q4)

The following answers are written in an exam-oriented format, with simple explanations, labelled diagrams, examples, and important points suitable for 5-mark questions.

# Question 1

## (a) Explain the basic working principle of optical fiber communication. How does light propagation differ in various types of optical fibers? (5 Marks)

### 1. Basic working principle

Optical fiber communication is a method of transmitting information from one location to another in the form of light signals through thin strands of glass or plastic called optical fibers.

It works on the principle of Total Internal Reflection (TIR).

When light travels from a denser medium (core) towards a rarer medium (cladding) at an angle greater than the critical angle, it is reflected completely back into the core.

### 2. Block diagram

[What is Fiber Optical Communication and How it Works?](https://images.openai.com/static-rsc-4/-GZRL3Q-2LM0Qh2EGzUu4xUhD7CiCAxUnUeWXb7cT-thEHuXzziEe_dtHTjWnEPWReDiHiQuk1mHrUJ6gqmOAHTmm80YuS1mcOlfdc9bWAf5RtpQdWBgEg9ubLNRBrF1zMGqsiHzkc3MlmsY_1Aut4CP3DU-THc3cKqlrGcS008?purpose=inline)

[fiberlinktech.com](https://fiberlinktech.com/what-is-fiber-optical-communication/?utm_source=chatgpt.com)

The communication process involves:

1. Transmitter: Converts electrical information into optical signals using an LED or laser diode.
2. Optical fiber: Carries light signals over long distances through the fiber core.
3. Repeater/Amplifier: Strengthens optical signals when required over long distances.
4. Receiver: Uses a photodetector to convert received light signals back into electrical signals.

### 3. Structure of optical fiber

[Single-mode fiber vs Multi-mode fiber how to choose? - Walsun](https://images.openai.com/static-rsc-4/5_BmOmcuktgzYDSRwA1xpfmPnn4LxH5Rf3stsIdZ3jE8g-_kuRaeiUx6hM9I1_wDSJzBRm8r4dWREWSykfn3mVfqdrh77orhxhsra__YNA6uXGPB-oqS7H-zYzdUBcHnQZQJg_15tl-LVBt9B_A1N4LF040GPgceB3B7vJJR16c?purpose=inline)

[walsun.com](https://www.walsun.com/knowledge/Single-mode-fiber-vs-Multi-mode-fiber-how-to-choose_1358.html?utm_source=chatgpt.com)

- Core: Central region through which light travels.
- Cladding: Surrounds the core and has a lower refractive index.
- Protective coating: Protects the fiber from physical damage.

### 4. Types of optical fibers and light propagation

There are three commonly discussed types:

[Intensity-Modulated Polymer Optical Fiber-Based Refractive Index Sensor: A Review](https://images.openai.com/static-rsc-4/kbAjW1OUiB6j39ox3jd1TFGVFhEY0zT0uQKfYbYVsutHzY8CnSxurumnOgX9zXpwOuY77WtT2hDL03HYEDDb-ktxkZHIsUikheYIhXPt5VH-A6vU4ts3H93D3IMVuJwkfoa95QTZzZKbQANkiEy_ztmAyXe12a-Nb50nrqVnUB0?purpose=inline)

1\. Multimode Step-Index Fiber

- Has a large core diameter.
- Light travels through multiple paths in a zigzag manner.
- Experiences high modal dispersion.
- Used for short-distance communication.

[How Fiber Works (Animated!) - Electrical Contractor Magazine](https://images.openai.com/static-rsc-4/splx0erkhn_v2fYdWlOkc00AxOvf8ledelmh_qVP7D3olBQSN0nDEdDbEUP-4zkh8sK0m6JtlNsn1QNGwUqq-2YaCVRijTb1PsmAEFn9JJOraiLjPjM8kxavgZJUZ0BMiWyA46a9KLslR6W9vRVonhCV3TNFqRrulecKx-hyDSA?purpose=inline)

2\. Multimode Graded-Index Fiber

- Refractive index gradually decreases from the center towards the cladding.
- Light travels in curved paths.
- Reduces modal dispersion.
- Used in LANs and medium-distance communication.

[Fiber Optic Sensor Cables for Advanced Monitoring | AP Sensing](https://images.openai.com/static-rsc-4/kLhqwXWjoJkTwZiH0-LokEdshMlbV1djLb-5FaBDrPuQ71O4zJjn-9iX1MMVQHyKb7aRM7vHliLXy8eBaD0Qu-TYMP61swEsYG1YUUcRoPNdzS3gyYl4dPGI3DAarIVcxJnTcx1qd2zgVkj40JZ5ZOOGjUvKKFh7nHrxyjguIHI?purpose=inline)

3\. Single-Mode Fiber

- Has a very small core diameter.
- Allows only one propagation mode.
- Has very low modal dispersion.
- Used for long-distance and high-speed communication.

Conclusion: Optical fiber communication provides high bandwidth, low signal loss, high transmission speed, and immunity to electromagnetic interference.

## (b) Describe the TCP/IP reference model. Explain the responsibilities of each layer and mention at least two commonly used protocols associated with every layer. (5 Marks)

### 1. Introduction

The TCP/IP (Transmission Control Protocol/Internet Protocol) model is a networking architecture that defines how data is transmitted between computers over interconnected networks.

It consists of four layers, each performing specific functions.

### 2. Diagram of TCP/IP model

## TCP/IP Reference Model

Application Layer

HTTP, HTTPS, FTP, DNS, SMTP

Transport Layer

TCP, UDP

Internet Layer

IP, ICMP, IGMP

Network Access Layer

Ethernet, Wi-Fi, PPP

Data moves down the layers at the sender and up the layers at the receiver.

### 3. Responsibilities and protocols

1\. Application Layer

Responsibilities:

- Provides network services to user applications.
- Supports file transfer, email, and web browsing.
- Handles application-level communication.

Protocols:

- HTTP/HTTPS – Web communication.
- FTP – File transfer.
- DNS – Domain name resolution.
- SMTP – Sending emails.

2\. Transport Layer

Responsibilities:

- Provides end-to-end communication.
- Divides data into segments.
- Provides flow control and error recovery when supported.
- Uses port numbers to identify applications.

Protocols:

- TCP – Reliable, connection-oriented communication.
- UDP – Fast, connectionless communication.

3\. Internet Layer

Responsibilities:

- Provides logical addressing using IP addresses.
- Determines the path for packets.
- Handles packet forwarding between networks.
- Supports error reporting and diagnostics.

Protocols:

- IP – Packet addressing and delivery.
- ICMP – Error reporting and network diagnostics.
- IGMP – Multicast group management.

4\. Network Access Layer

Responsibilities:

- Handles transmission of data over the physical network.
- Performs framing and MAC addressing.
- Detects transmission errors.
- Controls access to the transmission medium.

Protocols and technologies:

- Ethernet – Wired network communication.
- Wi-Fi (IEEE 802.11) – Wireless communication.
- PPP – Point-to-point communication.

Conclusion: The TCP/IP model provides a standard framework that allows different devices and networks to communicate with each other over the Internet.

# Question 2

## (a) What is meant by routing instability in computer networks? Explain how incorrect routing information can spread among routers with the help of an example. (5 Marks)

### 1. Definition

Routing instability is a condition in which routers continuously change their routing tables because of incorrect, outdated, or inconsistent routing information.

It can cause:

- Packet loss.
- Routing loops.
- Increased network delay.
- Network congestion.
- Unreliable communication.

### 2. How incorrect routing information spreads

Routing instability commonly occurs in distance-vector routing protocols when routers exchange incorrect information about network paths.

This problem is known as the Count-to-Infinity Problem.

### 3. Example with diagram

Consider three routers A, B, and C connected in a network.

[PPT - CS 4700 / CS 5700 Network Fundamentals PowerPoint Presentation, free download - ID:2635154](https://images.openai.com/static-rsc-4/vLC3SSwOiTGyulWoBfWEEjnDPPBSJZsBCmAmxN2nX4CoNp0DuSQdB-PFwVOi7vTJCwRi17mlhyCayMlSFryZMDBX6eekee73DzVeZ4D8Vm9PtDRpWp0kdqmqDERH1jEPs5kUa8QIDH2r8lAjoykWs3VoHDKXGkov4Uj4-iouGmk?purpose=inline)

[slideserve.com](https://www.slideserve.com/sinead/cs-4700-cs-5700-network-fundamentals?utm_source=chatgpt.com)

Suppose:

- Router A is directly connected to network X.
- Router B reaches X through A.
- Router C reaches X through B.

Initially, all routers have correct routing information.

Now suppose the link between Router A and network X fails.

Step-by-step explanation:

1. Router A detects that network X is unreachable.
2. Router B may still advertise that it can reach X through A based on outdated information.
3. Router A receives B's incorrect advertisement and assumes that X is reachable through B.
4. Router A and B may repeatedly advertise increasing distances to each other.
5. Packets can circulate between routers instead of reaching their destination.

This continuous increase in the reported distance is called the count-to-infinity problem.

### 4. Methods to prevent routing instability

- Split Horizon: Prevents a router from advertising a route back through the interface from which it was learned.
- Route Poisoning: Advertises a failed route with an infinite metric.
- Hold-down Timers: Prevent routers from accepting potentially incorrect updates for a specified period.
- Triggered Updates: Send routing updates immediately after a topology change.

Conclusion: Routing instability reduces network performance and reliability. Routing algorithms use different prevention techniques to maintain correct routing information.

## (b) Define modulation in data communication. Explain angle-based modulation techniques and discuss any two challenges associated with their use. (5 Marks)

### 1. Definition of modulation

Modulation is the process of changing one or more characteristics of a high-frequency carrier signal according to the information signal to transmit data over a communication channel.

The three basic characteristics of a carrier signal are:

- Amplitude
- Frequency
- Phase

### 2. Angle-based modulation techniques

Angle modulation changes the angle of the carrier signal while keeping its amplitude constant.

It is mainly classified into two types:

1\. Frequency Modulation (FM)

In Frequency Modulation, the frequency of the carrier signal changes according to the amplitude of the input message signal, while the carrier amplitude remains constant.

[Scientific Diagrams](https://images.openai.com/static-rsc-4/1pFjlfeSc0U6nU0uv2Q94HWVf3QdM56EAbILmZ5UQgmzwRzF96Ttq5h7oCXEN7jLCKlfu2OzAu8u5POnVIZfIVSCOU1nSkES0A1SXpaIIDopW8sULlBZBUaD6BrJbyKBCbFS4In0KoYzUd1OxxdXYupoSfzIcungiCOM1a5XTwY?purpose=inline)

[diagrams.janosh.dev](https://diagrams.janosh.dev/?utm_source=chatgpt.com)

Features:

- Better noise immunity than amplitude modulation.
- Requires more bandwidth.
- Commonly used in FM radio broadcasting.

2\. Phase Modulation (PM)

In Phase Modulation, the phase of the carrier signal changes according to the message signal, while its amplitude remains constant.

[PPT - Lecture 27 Physical Layer Ch 5: AnalogTransmission PowerPoint Presentation - ID:1459725](https://images.openai.com/static-rsc-4/Ci4fimw-NGA2Hn6mhBEpPXm-pquSi624sEZchAN-VFwYqWXkPdg1R47XCXRTcL24OCeIGtH-oCCgVFFwutht2EFxYFQ7X9L8YIVe1PIHSEsBvgAETEn_Fz_o2NgqTBsYRI_wRA3WBQ-WBR3P7xQCmg7IZFxczYaDYO8g6ic1SKI?purpose=inline)

[slideserve.com](https://www.slideserve.com/barid/lecture-27-physical-layer-ch-5-analogtransmission?utm_source=chatgpt.com)

Features:

- Phase changes according to the input signal.
- Provides good resistance to amplitude noise.
- Used in digital communication systems and phase-based modulation schemes.

### 3. Challenges associated with angle modulation

1\. Bandwidth Requirement

- FM and PM generally require more bandwidth than amplitude modulation.
- This can limit the number of users sharing a communication channel.

2\. Complex Circuit Design

- Requires more complex modulators and demodulators.
- Increases implementation cost and system complexity.

Conclusion: Angle modulation provides better noise immunity and signal quality but requires greater bandwidth and more complex equipment.

# Question 3

## (a) A data stream 10101101 is to be transmitted using CRC. The generator polynomial is x³ + x + 1. Calculate the CRC bits and write the final transmitted frame. Show all intermediate steps. (5 Marks)

### 1. Given information

Data stream:

`10101101`

Generator polynomial:

\\[ G(x)=x^3+x+1 \\]

Binary representation of generator polynomial:

`1011`

Degree of generator polynomial = 3.

Therefore, append three zeros to the original data.

### 2. Step 1: Append zeros

Original data:

`10101101`

After appending three zeros:

`10101101000`

### 3. Step 2: Perform modulo-2 division

Divide:

`10101101000 ÷ 1011`

In modulo-2 division:

- 0 XOR 0 = 0
- 1 XOR 1 = 0
- 1 XOR 0 = 1
- 0 XOR 1 = 1

There are no carries or borrows.

### 4. Step 3: Intermediate division

The XOR division steps are:

```
             10100011
          ___________
1011  )  10101101000
         1011
         ----
          0001
           0000
          ----
           0011
            0000
           ----
            0110
             0000
            ----
             1101
             1011
             ----
              1100
              1011
              ----
               1110
               1011
               ----
                101
```

The final remainder is:

`101`

### 5. Step 4: Calculate CRC bits

Since the degree of the generator polynomial is 3, the CRC contains three bits.

CRC bits = 101

### 6. Step 5: Final transmitted frame

Append the CRC bits to the original data:

Original data = `10101101`

CRC bits = `101`

Therefore:

\\[ \boxed{10101101101} \\]

Final transmitted frame

## 1

## 0

## 1

## 0

## 1

## 1

## 0

## 1

## 1

## 0

## 1

Original data (8 bits)

CRC (3 bits)

# 10101101101

Conclusion: CRC is an error-detection technique used to detect transmission errors by appending a calculated remainder to the original data.

## (b) Explain the concept of a self-organizing wireless network. Why are such networks useful in situations where fixed infrastructure is unavailable? (5 Marks)

### 1. Definition

A self-organizing wireless network is a wireless network in which devices automatically discover each other, establish connections, and organize communication without requiring a fixed central infrastructure.

Such networks are commonly called Ad Hoc Networks.

### 2. Diagram

[Estimation of the Achievable Performance of Mobile Ad Hoc Networks with Optimal Link State Routing](https://images.openai.com/static-rsc-4/03GPnvtCkZ8SXfeBnlHSEV6WtV5VI8c_4gO83xcCtXP13tfP1sKlUN1CCN5vNXACA8FejhQy_C9WcXnaH-YedLJqcAcEq6SyzARFNPcnOmbsyCvRPOP9MlGzHn8dATxOMXAInmcXIPOtXGCdM57eXCeBb_oqaLRGyqpUAXwkZC0?purpose=inline)

[mdpi.com](https://www.mdpi.com/2411-5134/8/5/108?utm_source=chatgpt.com)

In this network:

- Each device acts as both a host and a router.
- Devices communicate directly or through intermediate devices.
- Network topology changes dynamically.
- Routing is performed automatically.

### 3. Working principle

1. Devices discover nearby wireless nodes.
2. Nodes establish wireless connections.
3. Routing protocols identify suitable paths.
4. Data is forwarded through intermediate nodes when necessary.
5. If a node moves or fails, the network discovers an alternative route.

### 4. Advantages and applications

Advantages:

- No requirement for a central access point.
- Easy and quick deployment.
- Flexible network structure.
- Supports communication in remote areas.
- Can automatically adjust to changes in network topology.

Applications:

- Military communication.
- Disaster management.
- Emergency rescue operations.
- Temporary meetings and conferences.
- Communication in remote areas.

Conclusion: Self-organizing wireless networks are useful where conventional network infrastructure is unavailable because they provide flexible, decentralized, and rapid communication.

# Question 4

## (a) What role does ICMP play in IP-based networks? Classify ICMP messages and explain their importance with suitable examples. (5 Marks)

### 1. Definition

ICMP stands for Internet Control Message Protocol.

It is a network-layer protocol used by devices to report errors and provide diagnostic information in IP-based networks.

ICMP does not normally carry user application data. Instead, it helps identify and troubleshoot network communication problems.

### 2. Classification of ICMP messages

ICMP messages are mainly classified into two categories:

## ICMP Message Classification

ICMP Messages

Error-Reporting

Reports delivery problems

• Destination Unreachable

• Time Exceeded

• Redirect

• Parameter Problem

Query / Informational

Supports diagnostics

• Echo Request

• Echo Reply

• Timestamp messages (legacy)

### 3. Explanation of important ICMP messages

A. Error-reporting messages

1. Destination Unreachable: Sent when a packet cannot reach its destination due to network, host, or port problems.
2. Time Exceeded: Sent when the TTL (Time To Live) of a packet becomes zero. It is used by traceroute.
3. Redirect: Informs a host that a better gateway or route is available.
4. Parameter Problem: Sent when an error is detected in an IP header field.

B. Query / Informational messages

1. Echo Request: Sent by a device to check whether another device is reachable.
2. Echo Reply: Returned by the destination device in response to an Echo Request.

### 4. Practical example: Ping command

When we execute:

```
ping google.com
```

The computer sends ICMP Echo Request messages to the destination.

If the destination responds, ICMP Echo Reply messages are received.

This helps determine:

- Whether the destination is reachable.
- Round-trip communication time.
- Packet loss.

Conclusion: ICMP is important for network troubleshooting, error reporting, and diagnosing connectivity problems in IP networks.

## (b) Define a Network Interface Card (NIC). Explain how modern NICs handle data transmission efficiently between memory and the network medium. (5 Marks)

### 1. Definition

A Network Interface Card (NIC) is a hardware component that connects a computer or device to a network.

It enables communication between the computer and the network medium, such as Ethernet cables or wireless networks.

Every NIC generally has a unique MAC address.

### 2. Basic NIC architecture

[How Does A NIC Work?](https://images.openai.com/static-rsc-4/90j3mUi5MnpwAAcMCr-WhqsIxWwcfSUydsAgQwVMYiB7R2yrAxBG9kQEE5dk35FnlnE5oOAfLahKY_siQx2TYWuwa7-KISVGR0lHQFNVHnBWRFCDDXkGCy_rVtpzcVaF8GfhDAVA_g-mxjc3I_5agl6UYZuRPRuykIsd5yfqroc?purpose=inline)

[sihatafnan.github.io](https://sihatafnan.github.io/note/how-does-a-nic-work?utm_source=chatgpt.com)

### 3. Functions of NIC

- Connects a computer to a network.
- Sends and receives network frames.
- Performs MAC addressing.
- Detects transmission errors.
- Converts data into signals suitable for the network medium.

### 4. How modern NICs handle data transmission efficiently

Modern NICs use several advanced techniques to improve network performance.

1\. Direct Memory Access (DMA)

- DMA allows NICs to transfer data directly between system memory and the NIC without requiring the CPU to copy every byte.
- It reduces CPU workload and improves transmission speed.

2\. Buffering

- NICs use transmit and receive buffers to temporarily store data.
- This helps manage differences between CPU and network speeds.

3\. Interrupt Handling

- NICs notify the CPU when important transmission or reception events occur.
- Modern NICs may use interrupt moderation to reduce excessive CPU interruptions.

4\. Checksum Offloading

- NICs calculate and verify certain checksums.
- This reduces the processing burden on the CPU.

5\. Segmentation Offloading

- Features such as TCP Segmentation Offload (TSO) allow NICs to divide large data blocks into smaller network packets.
- This improves CPU efficiency during high-speed transmission.

### 5. Data transmission process

## NIC Data Transmission

Application / Operating System

System Memory (Data Buffers)

DMA transfer

NIC (MAC Processing and Buffering)

PHY Layer (Signal Conversion)

Network Medium (Ethernet / Wi-Fi)

Conclusion: Modern NICs improve network performance using DMA, buffering, checksum offloading, segmentation offloading, and interrupt moderation. These techniques reduce CPU workload and enable high-speed data communication.

# Quick Revision – Important Points

| Question | Important terms to remember                                            |
| -------- | ---------------------------------------------------------------------- |
| Q1(a)    | Optical fiber, TIR, core, cladding, single-mode, multimode             |
| Q1(b)    | TCP/IP, four layers, TCP, UDP, IP, HTTP, Ethernet                      |
| Q2(a)    | Routing instability, count-to-infinity, split horizon, route poisoning |
| Q2(b)    | Modulation, FM, PM, bandwidth, noise immunity                          |
| Q3(a)    | CRC, XOR division, generator 1011, remainder 101                       |
| Q3(b)    | Ad Hoc Network, decentralized, dynamic routing, MANET                  |
| Q4(a)    | ICMP, error reporting, echo request, echo reply, ping                  |
| Q4(b)    | NIC, MAC address, DMA, buffering, offloading                           |

Exam preparation tips

- Each sub-question carries 5 marks, so write a definition, explanation, labelled diagram, and conclusion wherever possible.
- Underline important technical terms.
- For CRC, always show the XOR division steps.
- For TCP/IP and ICMP, use classification diagrams.
- For optical fiber and NIC, draw neat block diagrams.

These answers cover all eight sub-questions in a format suitable for writing in a 5-mark university examination.