# Write your MySQL query statement below
Select ROUND(COUNT(*)/(SELECT COUNT(DISTINCT player_id)
FROM Activity),2) as fraction
From Activity
Where (player_id, event_date)IN (
Select player_id, DATE_ADD(MIN(event_date), INTERVAL 1 DAY)
From Activity
group by player_id);