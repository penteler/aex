# **BCS-040 – Statistics: Solved Answers**

Below are the solutions to all 10 questions, written in a simple, exam-oriented format. Mathematical questions include formulas and step-by-step calculations, while theoretical questions include definitions and examples.

# **Section A**

## **Q1. Probability Distribution and difference between Binomial and Poisson Distribution (5 marks)**

### **(a) Probability Distribution**

A **probability distribution** is a mathematical function that describes all possible values of a random variable and the probability of each value occurring.

**Example: Tossing a coin twice**

The possible outcomes are:

HH, HT, TH, TT

Let X represent the number of heads.

| Number of heads (X) | Probability P(X) |
| ------------------- | ---------------- |
| 0                   | 1/4              |
| 1                   | 2/4              |
| 2                   | 1/4              |

This table represents a probability distribution.

The sum of all probabilities must equal 1.

\\[ \sum P(X)=1 \\]

### **(b) Difference between Binomial and Poisson Distribution**

| Binomial Distribution                                                                     | Poisson Distribution                                                                                      |
| ----------------------------------------------------------------------------------------- | --------------------------------------------------------------------------------------------------------- |
| It gives the probability of a particular number of successes in a fixed number of trials. | It gives the probability of a particular number of events occurring in a fixed interval of time or space. |
| Number of trials is fixed.                                                                | Number of trials is not fixed.                                                                            |
| Each trial has two possible outcomes: success or failure.                                 | It counts occurrences of an event.                                                                        |
| Probability of success remains constant.                                                  | Average rate of occurrence remains constant.                                                              |
| Has two parameters: n and p.                                                              | Has one parameter: λ (lambda).                                                                            |
| Mean = np.                                                                                | Mean = λ.                                                                                                 |
| Variance = np(1-p).                                                                       | Variance = λ.                                                                                             |

**Binomial distribution formula:**

\\[ P(X=x)={n\choose x}p^x(1-p)^{n-x} \\]

**Poisson distribution formula:**

\\[ P(X=x)=\frac{e^{-\lambda}\lambda^x}{x!} \\]

## **Q2. Construct Model ANOVA Table for One-Way Classification (5 marks)**

ANOVA stands for **Analysis of Variance**. It is a statistical technique used to determine whether the means of three or more groups are significantly different.

In one-way classification, observations are classified according to only one factor.

### **ANOVA Table**

| Source of Variation   | Degrees of Freedom | Sum of Squares | Mean Square | F-ratio |
| --------------------- | ------------------ | -------------- | ----------- | ------- |
| Between groups        | k − 1              | SSB            | SSB/(k−1)   | MSB/MSW |
| Within groups (Error) | N − k              | SSW            | SSW/(N−k)   |         |
| Total                 | N − 1              | SST            |             |         |

Where:

- N = Total number of observations.
- k = Number of groups.
- SSB = Sum of squares between groups.
- SSW = Sum of squares within groups.
- SST = Total sum of squares.

\\[ SST=SSB+SSW \\]

### **F-ratio**

\\[ F=\frac{\text{Mean Square Between Groups}} {\text{Mean Square Within Groups}} \\]

### **Procedure**

1. Calculate the mean of each group.
2. Calculate the overall mean.
3. Calculate the between-group sum of squares.
4. Calculate the within-group sum of squares.
5. Calculate the degrees of freedom.
6. Find the mean squares and F-ratio.
7. Compare the calculated F-value with the table value.

**Conclusion:** If the calculated F-value is greater than the critical F-value, the difference between group means is statistically significant.

## **Q3. Calculate the Standard Error (5 marks)**

**Given:**

- Population size (N) = 200
- Sample size (n) = 50
- Population standard deviation (σ) = 22

Since the population is finite and sampling is without replacement, we use the finite population correction.

**Formula:**

\\[ SE=\frac{\sigma}{\sqrt n} \sqrt{\frac{N-n}{N-1}} \\]

**Putting the values:**

\\[ SE=\frac{22}{\sqrt{50}} \sqrt{\frac{200-50}{200-1}} \\]

\\[ =\frac{22}{7.071} \sqrt{\frac{150}{199}} \\]

\\[ =3.111\times 0.868 \\]

\\[ \boxed{SE=2.70} \\]

Final Answer

The standard error is approximately **2.70**.

*Note: If the finite population correction is not required, the answer would be 3.11.*

## **Q4. Calculate an Estimate of Median (5 marks)**

**Given data:**

| Class Interval | Frequency (f) | Cumulative Frequency (cf) |
| -------------- | ------------- | ------------------------- |
| 0–24.9         | 6             | 6                         |
| 25–49.9        | 11            | 17                        |
| 50–74.9        | 14            | 31                        |
| 75–99.9        | 16            | 47                        |
| 100–124.9      | 13            | 60                        |
| 125–149.9      | 10            | 70                        |
| **Total**      | **70**        |                           |

### **Step 1: Find total frequency**

\\[ N=70 \\]

### **Step 2: Calculate N/2**

\\[ \frac N2=\frac{70}{2}=35 \\]

The cumulative frequency just greater than 35 is 47.

Therefore, the median class is **75–99.9**.

### **Step 3: Apply the median formula**

\\[ Median=L+\frac{\frac N2-CF}{f}\times h \\]

Where:

- L = 75 (lower class limit, approximately)
- N = 70
- CF = 31 (cumulative frequency before median class)
- f = 16 (frequency of median class)
- h = 25 (class width)

Putting the values:

\\[ Median=75+\frac{35-31}{16}\times25 \\]

\\[ =75+\frac4{16}\times25 \\]

\\[ =75+6.25 \\]

\\[ \boxed{Median=81.25} \\]

Final Answer

**Estimated Median = 81.25**

## **Q5. Calculate Correlation Coefficient and Slope of Regression Line of Y on X (5 marks)**

**Given:**

\\[ n=20 \\]

\\[ \sum X=15,\quad \sum Y=-6 \\]

\\[ \sum XY=50 \\]

\\[ \sum X^2=61,\quad \sum Y^2=90 \\]

### **(a) Correlation Coefficient**

**Formula:**

\\[ r=\frac{n\sum XY-\sum X\sum Y} {\sqrt{[n\sum X^2-(\sum X)^2] [n\sum Y^2-(\sum Y)^2]}} \\]

Substituting values:

\\[ r=\frac{20(50)-(15)(-6)} {\sqrt{[20(61)-15^2][20(90)-(-6)^2]}} \\]

\\[ =\frac{1000+90} {\sqrt{(1220-225)(1800-36)}} \\]

\\[ =\frac{1090}{\sqrt{995\times1764}} \\]

\\[ =\frac{1090}{1324.07} \\]

\\[ \boxed{r=0.823} \\]

### **(b) Slope of Regression Line of Y on X**

The formula is:

\\[ b\_{yx}=\frac{n\sum XY-\sum X\sum Y} {n\sum X^2-(\sum X)^2} \\]

Substituting values:

\\[ b\_{yx}=\frac{1090}{995} \\]

\\[ \boxed{b\_{yx}=1.095} \\]

Final Answers

- Correlation coefficient = **0.823**
- Slope of regression line of Y on X = **1.095**

The positive correlation indicates a strong positive relationship between X and Y.

## **Q6. Compare Random Sampling with Non-Random Sampling. Explain Methods of Simple Random Sampling (5 marks)**

### **(a) Random Sampling vs Non-Random Sampling**

**Random Sampling:** A sampling method in which every unit of the population has a known chance of being selected.

**Non-Random Sampling:** A sampling method in which units are selected according to the researcher's judgement, convenience or other non-random criteria.

| Random Sampling                                            | Non-Random Sampling                                           |
| ---------------------------------------------------------- | ------------------------------------------------------------- |
| Selection is based on chance.                              | Selection is based on judgement or convenience.               |
| Every unit has a known probability of selection.           | Probability of selection is not necessarily known.            |
| Reduces selection bias.                                    | More prone to selection bias.                                 |
| Generally allows statistical estimation of sampling error. | Sampling error cannot generally be estimated in the same way. |
| Often more representative when properly conducted.         | May not represent the entire population.                      |
| Examples: Simple random and stratified sampling.           | Examples: Convenience and judgement sampling.                 |

### **(b) Methods of Simple Random Sampling**

Simple random sampling is a method in which every member of the population has an equal chance of being selected.

The following methods are commonly used:

**1. Lottery Method**

- Assign a unique number to every member of the population.
- Write each number on a separate slip of paper.
- Put all slips into a container.
- Mix them properly.
- Draw the required number of slips randomly.

The selected members form the sample.

**2. Random Number Table Method**

- Assign numbers to all population members.
- Use a random number table.
- Select numbers from the table randomly.
- Ignore repeated numbers and numbers outside the population range.
- Continue until the required sample size is obtained.

Both methods ensure that selection is based on chance.

# **Section B**

## **Q7. Describe the Following Tests in Detail (5+5 marks)**

### **(a) Paired t-test**

A paired t-test is a statistical test used to compare the means of two related observations.

It determines whether the difference between two related measurements is statistically significant.

**Example:**

Suppose we want to study whether a training programme improves the performance of students.

We record the marks of the same students:

- Before training.
- After training.

Since both measurements belong to the same students, a paired t-test is appropriate.

**Formula:**

\\[ t=\frac{\bar d}{s_d/\sqrt n} \\]

Where:

- \\(\bar d\\) = Mean of differences.
- \\(s_d\\) = Standard deviation of differences.
- n = Number of paired observations.

**Hypotheses:**

- Null hypothesis (H₀): There is no significant difference between the two means.
- Alternative hypothesis (H₁): There is a significant difference between the two means.

**Procedure:**

1. Calculate the difference between each pair of observations.
2. Calculate the mean difference.
3. Calculate the standard deviation of differences.
4. Calculate the t-value using the formula.
5. Calculate degrees of freedom (n−1).
6. Compare the calculated t-value with the critical t-value.

**Assumptions:**

- Observations are paired or related.
- Differences between pairs are independent.
- Differences are approximately normally distributed.
- Data are quantitative.

**Conclusion:** If the calculated t-value exceeds the critical t-value in absolute value, reject the null hypothesis.

### **(b) Chi-square Test for Independence of Attributes**

The chi-square test for independence is used to determine whether two categorical variables are associated with each other.

It helps us understand whether one attribute is dependent on another.

**Example:**

We may want to determine whether education level is associated with marriage adjustment.

**Formula:**

\\[ \chi^2=\sum\frac{(O-E)^2}{E} \\]

Where:

- O = Observed frequency.
- E = Expected frequency.

Expected frequency is calculated as:

\\[ E=\frac{\text{Row Total}\times\text{Column Total}} {\text{Grand Total}} \\]

**Hypotheses:**

- H₀: The two attributes are independent.
- H₁: The two attributes are associated.

**Procedure:**

1. Prepare a contingency table.
2. Calculate row totals and column totals.
3. Calculate expected frequencies.
4. Calculate the chi-square value.
5. Calculate degrees of freedom:

\\[ df=(r-1)(c-1) \\]

6\. Compare the calculated value with the critical chi-square value.

**Decision:**

- If calculated χ² is greater than table χ², reject H₀.
- If calculated χ² is less than table χ², do not reject H₀.

**Applications:**

- Education and employment.
- Gender and voting preferences.
- Income and purchasing habits.
- Education and marriage adjustment.

## **Q8. Is Higher Education Associated with Greater Marriage Adjustment? (10 marks)**

**Given data:**

| Level of Education | Low     | High   | Very High | Total   |
| ------------------ | ------- | ------ | --------- | ------- |
| Middle School      | 25      | 5      | 10        | 40      |
| High School        | 50      | 30     | 40        | 120     |
| College            | 120     | 60     | 60        | 240     |
| **Total**          | **195** | **95** | **110**   | **400** |

We use the **Chi-square test for independence of attributes**.

### **Step 1: State the hypotheses**

- H₀: Education level and marriage adjustment are independent.
- H₁: Education level and marriage adjustment are associated.

### **Step 2: Calculate expected frequencies**

Formula:

\\[ E=\frac{\text{Row Total}\times\text{Column Total}}{N} \\]

For Middle School and Low:

\\[ E=\frac{40\times195}{400}=19.5 \\]

Similarly, calculate all expected frequencies.

**Expected frequency table:**

| Education     | Low  | High | Very High |
| ------------- | ---- | ---- | --------- |
| Middle School | 19.5 | 9.5  | 11        |
| High School   | 58.5 | 28.5 | 33        |
| College       | 117  | 57   | 66        |

### **Step 3: Calculate Chi-square**

Formula:

\\[ \chi^2=\sum\frac{(O-E)^2}{E} \\]

Using the observed and expected frequencies:

\\[ \chi^2=7.353 \\]

### **Step 4: Calculate degrees of freedom**

\\[ df=(r-1)(c-1) \\]

\\[ =(3-1)(3-1) \\]

\\[ df=4 \\]

### **Step 5: Compare with table value**

Given:

\\[ \chi^2\_{(4,0.05)}=9.488 \\]

Calculated value:

\\[ 7.353<9.488 \\]

Therefore, we do not reject the null hypothesis.

Final Conclusion

There is no statistically significant association between education level and marriage adjustment at the 5% level of significance.

Therefore, based on this test, we cannot conclude that higher education leads to greater marriage adjustment.

**Important:** The chi-square test establishes association, not causation. Also, the numerical trend in the table is not sufficient to establish a statistically significant increasing relationship.

## **Q9. What is a Time Series? Discuss Its Different Components (10 marks)**

### **Meaning of Time Series**

A time series is a collection of statistical observations recorded at different points in time, usually at regular intervals.

It is used to study changes in data over time and predict future trends.

**Examples:**

- Monthly sales of a company.
- Annual population growth.
- Daily stock market prices.
- Yearly rainfall.

Time series data are generally classified into four components.

### **1. Secular Trend (T)**

A secular trend refers to the long-term general movement of data over a long period.

It shows whether the values are generally increasing, decreasing or remaining constant.

For example, the population of a country generally increases over several decades due to births and improvements in healthcare.

A trend may be upward, downward or stable. It is useful for studying long-term economic and social changes.

### **2. Seasonal Variation (S)**

Seasonal variation refers to regular and recurring changes in data that occur within a year.

These variations are caused by seasons, climate, festivals, customs and other periodic factors.

For example, sales of woollen clothes increase during winter, while sales of cold drinks increase during summer.

Similarly, retail businesses may experience increased sales during festivals.

Seasonal variations help businesses plan production, inventory and marketing activities.

### **3. Cyclical Variation (C)**

Cyclical variation refers to fluctuations in a time series that occur over periods longer than one year.

These variations are generally associated with business cycles and economic conditions.

The four major phases of a business cycle are:

- Prosperity: Economic activities increase.
- Recession: Economic activities begin to decline.
- Depression: Economic activities reach a low level.
- Recovery: Economic activities start improving.

For example, employment and industrial production may increase during economic prosperity and decrease during recession.

### **4. Irregular Variation (I)**

Irregular variation refers to unexpected and unpredictable changes in a time series.

These variations occur due to unusual events that cannot be predicted accurately.

Examples include:

- Floods and earthquakes.
- Wars and political disturbances.
- Pandemics.
- Sudden economic crises.

Irregular variations do not follow any regular pattern. They may affect business activities, production, prices and employment.

### **Models of Time Series**

Two commonly used models are:

**Additive Model:**

\\[ Y=T+S+C+I \\]

**Multiplicative Model:**

\\[ Y=T\times S\times C\times I \\]

Where T, S, C and I represent the four components.

## **Q10. Calculate Means, Correlation Coefficient and Standard Deviation of Y (10 marks)**

**Given:**

Variance of X = 9

Regression equations:

(i)

\\[ 8x-10y+66=0 \\]

(ii)

\\[ 40x-18y-214=0 \\]

We have to calculate:

(a) Mean of X and Y.

(b) Correlation coefficient.

(c) Standard deviation of Y.

### **(a) Calculate Mean of X and Y**

The two regression lines intersect at the point:

\\[ (x,y)=(\bar x,\bar y) \\]

Therefore, solve both equations simultaneously.

Equation (i):

\\[ 8x-10y=-66 \\]

Equation (ii):

\\[ 40x-18y=214 \\]

Multiply equation (i) by 5:

\\[ 40x-50y=-330 \\]

Subtract equation (ii):

\\[ -32y=-544 \\]

\\[ y=17 \\]

Substitute y = 17 into equation (i):

\\[ 8x-10(17)+66=0 \\]

\\[ 8x-170+66=0 \\]

\\[ 8x=104 \\]

\\[ x=13 \\]

Therefore:

\\[ \boxed{\bar x=13,\quad \bar y=17} \\]

### **(b) Calculate Correlation Coefficient**

First, convert the regression equations into their respective forms.

Equation (i):

\\[ 8x-10y+66=0 \\]

\\[ 10y=8x+66 \\]

\\[ y=0.8x+6.6 \\]

Therefore:

\\[ b\_{yx}=0.8 \\]

Equation (ii):

\\[ 40x-18y-214=0 \\]

\\[ 40x=18y+214 \\]

\\[ x=0.45y+5.35 \\]

Therefore:

\\[ b\_{xy}=0.45 \\]

We know:

\\[ r=\sqrt{b\_{xy}\times b\_{yx}} \\]

Substituting:

\\[ r=\sqrt{0.45\times0.8} \\]

\\[ =\sqrt{0.36} \\]

\\[ \boxed{r=0.6} \\]

Since both regression coefficients are positive, the correlation coefficient is also positive.

### **(c) Calculate Standard Deviation of Y**

Given:

\\[ Variance(X)=9 \\]

We know:

\\[ \sigma_x=\sqrt{Variance(X)} \\]

\\[ \sigma_x=\sqrt9=3 \\]

The relationship between regression coefficient and standard deviations is:

\\[ b\_{yx}=r\frac{\sigma_y}{\sigma_x} \\]

Rearranging:

\\[ \sigma_y=\frac{b\_{yx}\times\sigma_x}{r} \\]

Substituting:

\\[ \sigma_y=\frac{0.8\times3}{0.6} \\]

\\[ =\frac{2.4}{0.6} \\]

\\[ \boxed{\sigma_y=4} \\]

Final Answers

- (a) Mean of X = **13**, Mean of Y = **17**
- (b) Correlation coefficient = **0.6**
- (c) Standard deviation of Y = **4**

**Exam preparation tip:** Pay particular attention to Q3, Q4, Q5, Q8 and Q10. These cover important numerical methods and formulas. For Q2, Q6, Q7 and Q9, practise writing the definitions, formulas and procedures in the same order shown above.