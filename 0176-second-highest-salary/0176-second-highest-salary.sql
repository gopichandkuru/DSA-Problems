-- select(
--     select Distinct(salary) 
-- from employee 
-- order by salary desc 
-- limit 1 offset 1) as SecondHighestSalary 



-- select max(salary) as SecondHighestSalary
-- from Employee 
-- where salary <(
--     select max(salary) from Employee
-- ) ;

select max(salary) as SecondHighestSalary
from (
    select salary , dense_rank() over (order by salary desc) as rnk
    from Employee
) ranke
where rnk=2;