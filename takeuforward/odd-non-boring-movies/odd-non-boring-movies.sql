select * from Cinema cn where cn.id % 2 = 1 and cn.description <> 'boring' order by rating desc;
