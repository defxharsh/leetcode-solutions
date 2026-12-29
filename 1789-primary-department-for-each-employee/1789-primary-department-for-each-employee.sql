SELECT e.employee_id,e.department_id
FROM Employee e
LEFT JOIN(
    SELECT employee_id,
    (COUNT(department_id)) AS total
    FROM Employee
    GROUP BY employee_id
)t
ON e.employee_id=t.employee_id
WHERE (
    t.total=1
    OR
    (t.total>1 AND e.primary_flag='Y')
);