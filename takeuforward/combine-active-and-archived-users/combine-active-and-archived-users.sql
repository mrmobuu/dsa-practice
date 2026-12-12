select distinct user_id from ActiveUsers 
union 
select distinct user_id from ArchivedUsers;
