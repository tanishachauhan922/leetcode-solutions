# Write your MySQL query statement below
select q.query_name, round(sum(q.rating/q.position)/count(q.rating),2) as quality ,
round((sum(case when rating<3 then 1 else 0 end)/count(q.rating))*100,2) as poor_query_percentage
from Queries as q
group by q.query_name;