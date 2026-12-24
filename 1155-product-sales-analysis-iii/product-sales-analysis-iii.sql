SELECT product_id, year AS first_year, quantity, price
FROM (
    SELECT *,
           Rank() OVER (
               PARTITION BY product_id
               ORDER BY year
           ) AS rn
    FROM Sales
) AS temp
WHERE temp.rn = 1;