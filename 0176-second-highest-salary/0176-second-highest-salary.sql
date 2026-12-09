# Write your MySQL query statement below
Select max(salary) as SecondHighestSalary
FROM Employee 
WHERE salary<(select max(salary) from Employee)