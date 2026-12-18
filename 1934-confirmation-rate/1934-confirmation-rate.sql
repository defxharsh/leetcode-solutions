# Write your MySQL query statement below
SELECT s.user_id,
COALESCE(t.confirmation_rate, 0.00) AS confirmation_rate
FROM Signups s
LEFT JOIN
(
SELECT c.user_id,
(ROUND(
    SUM(
        CASE
        WHEN c.action='confirmed' THEN 1
        ELSE 0
        END 
    )
    /
    COUNT(c.user_id),
    2)
) AS confirmation_rate
FROM Confirmations c
GROUP BY c.user_id
)t
ON s.user_id=t.user_id;