# Write your MySQL query statement below
SELECT q.query_name ,

ROUND(((SUM(q.rating/q.position))/(COUNT(q.rating))),2)
AS quality ,

ROUND(

    (COUNT(IF (q.rating<3,1,NULL))*100
    /COUNT(q.rating))
    
    ,2)

AS poor_query_percentage

FROM Queries q
GROUP BY q.query_name;