def getinfo(list1,a):
    count=0
    sum=0
    for i in range(1,len(list1)-1):
        sum+=list1[i]
        if list1[i]>=a:
            count+=1
    return(list1[0],sum,count)

#主程序
C_Emissions=[['企业1',200,150,180,205,199],['企业2',201,187,196,185,204],['企业3',198,190,186,140,183],['企业4',150,120,138,168,167],['企业5',201,190,180,192,205],['企业6',170,200,186,192,188],]
quota=int(input("请输入碳排放量限额指标:\n"))
print("企业碳排放状况如下:")
for i in range(0,len(C_Emissions)):
    a,b,c=(getinfo(C_Emissions[i],quota))
    print(a,b,c)