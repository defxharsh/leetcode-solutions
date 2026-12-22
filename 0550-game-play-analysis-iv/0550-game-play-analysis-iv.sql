# Write your MySQL query statement below
/*SELECT(
    ROUND(
(SUM(a.player_id))/
(COUNT (DISTINCT t.player_id)
FROM Activity t 
) 
,2)
)
AS fraction
FROM Activity a
GROUP BY a.player_id AND a.device_id;*/



SELECT ROUND(
    COUNT(DISTINCT a.player_id)/
    (
        SELECT COUNT(DISTINCT player_id)
        FROM Activity
    )
    ,2
)AS fraction
FROM Activity a
JOIN(
    SELECT player_id,MIN(event_date) AS first_login
    FROM Activity
    GROUP BY player_id
)t
ON a.player_id=t.player_id
AND a.event_date=DATE_ADD(t.first_login,INTERVAL 1 DAY);