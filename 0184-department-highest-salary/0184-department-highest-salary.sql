# Write your MySQL query statement below
select Department, Employee, Salary
from (
    select Department.name as Department,
    Employee.name as Employee,
    Employee.salary as Salary,
    dense_rank() over (partition by Employee.departmentId
    order by Employee.salary desc
    ) as rk
    from Employee join Department on 
    Employee.departmentId = Department.id
) as ranked
where rk = 1;