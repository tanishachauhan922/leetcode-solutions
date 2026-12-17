# Write your MySQL query statement below
-- SELECT e2.name
-- FROM Employee e1
-- JOIN Employee e2
-- ON e1.managerId = e2.id
-- GROUP BY e2.id, e2.name
-- HAVING COUNT(e1.id) > 5;
SELECT e.name
FROM Employee e
JOIN Employee r ON e.id = r.managerId
GROUP BY e.id, e.name
HAVING COUNT(*) >= 5;