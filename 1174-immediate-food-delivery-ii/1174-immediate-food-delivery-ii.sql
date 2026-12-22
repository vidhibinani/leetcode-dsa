# Write your MySQL query statement below
SELECT ROUND(SUM(IF(order_date = customer_pref_delivery_date ,1 , 0))*100/COUNT(DISTINCT customer_id),2) as immediate_percentage 
From Delivery 
Where(customer_id,order_date)IN (
Select customer_id, MIN(order_date)
from Delivery
group by customer_id)