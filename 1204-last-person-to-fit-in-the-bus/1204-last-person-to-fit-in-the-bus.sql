/*SELECT p1.person_name
WHERE MAX(q1.total>=1000)
FROM Queue p1
JOIN(
    SELECT person_id,person_name,weight,turn,
    (
        SUM(weight)
        WHERE turn<=p1.turn
    ) AS total
    FROM Queue
)q1
ON p1.person_id=q1.person_id
ORDER BY ASC turn;*/

SELECT q1.person_name
FROM Queue q1
INNER JOIN Queue q2
ON q1.turn>=q2.turn
GROUP BY q1.turn
HAVING SUM(q2.weight)<=1000
ORDER BY q1.turn DESC limit 1;
