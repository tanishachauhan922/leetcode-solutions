# Write your MySQL query statement below
select name,bonus 
from (select e.empId,e.name,b.bonus 
from Employee as e
left join Bonus as b
on e.empId=b.empId) as temp
where bonus is null or bonus<1000;