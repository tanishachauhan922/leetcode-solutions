# Write your MySQL query statement below
select m.employee_id, m.name,count(*) as reports_count,
round(sum(e.age)/count(*)) as average_age
from Employees as e
join Employees as m
on m.employee_id=e.reports_to
group by  m.employee_id, m.name
ORDER BY m.employee_id;