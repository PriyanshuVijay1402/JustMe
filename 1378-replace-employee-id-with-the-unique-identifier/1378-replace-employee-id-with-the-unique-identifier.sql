SELECT ed.unique_id, e.name
FROM Employees e
LEFT JOIN EmployeeUNI ed
ON e.id = ed.id;