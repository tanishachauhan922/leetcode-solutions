# Write your MySQL query statement below
select LEFT(t.trans_date, 7) as month,t.country, count(t.state) as trans_count,
sum(case when state='approved' then 1 else 0 end) as approved_count,
sum(amount) as trans_total_amount,
sum(case when state='approved' then amount else 0 end) as approved_total_amount
from Transactions as t
GROUP BY month, country