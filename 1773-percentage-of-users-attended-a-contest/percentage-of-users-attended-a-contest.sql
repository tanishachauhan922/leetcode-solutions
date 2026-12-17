# Write your MySQL query statement below
select r.contest_id ,  round((count(r.user_id)/(SELECT COUNT(*) FROM Users))*100,2)
as percentage
from Register as r
left join Users as u
on r.user_id=u.user_id
group by r.contest_id
ORDER BY percentage DESC,r.contest_id ASC;