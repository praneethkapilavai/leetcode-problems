# Write your MySQL query statement below
select ee.unique_id , e.name
from employees e left join employeeuni ee
on e.id = ee.id;

