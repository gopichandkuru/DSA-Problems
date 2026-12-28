# Write your MySQL query statement below
select Department, Employee, Salary
from(
    select Department.name as Department,
    Employee.name as Employee,
    Employee.salary as Salary,
    dense_rank() over (
        partition By Employee.departmentId order by Employee.salary desc 

    ) as rnk
    from Employee join Department on Employee.departmentId = Department.id
) as ranks

where rnk <=3
-- group by Department.departmentId
