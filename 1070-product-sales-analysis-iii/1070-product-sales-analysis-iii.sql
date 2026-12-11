/*SELECT s.product_id,s.year AS first_year,s.quantity,s.price
FROM Sales s
WHERE s.year=(
SELECT MIN(s2.year)
FROM Sales s2
WHERE s.product_id=s2.product_id
);

*/

SELECT s.product_id,
s.year AS first_year,
s.quantity,s.price
FROM Sales s
INNER JOIN(
    SELECT product_id, MIN(year) AS first_year
    FROM Sales
    GROUP BY product_id
) AS temp
ON s.product_id=temp.product_id
AND s.year=temp.first_year;