def averagescore(list1):
    average=0.00
    for i in range(0,len(list1)):
        average+=list1[i]
    average/=len(list1)
    return(average)
    
def maxname(list1,listname):
    max_score=0
    max_number=0
    for i in range(0,len(list1)):
        if list1[i]>max_score:
            max_score=list1[i]
            max_number=i
    return listname[max_number]

def covariance(list1,list2):
    result=0
    average1=averagescore(list1)
    average2=averagescore(list2)
    for i in range(0,len(list1)):
        result+=(list1[i]-average1)*(list2[i]-average2)
    result/=(len(list1)-1)
    return result

liYu=[86,97,98,77,92,94,99,97]
liMa=[92,91,93,88,96,91,91,88]
liEn=[100,96,94,60,97,92,93,86]
liName=["太史慈","臧霸","张角","曹真","王朗","马谡","姜维","徐庶"]
print("语文课的平均成绩是%0.2f,最高分姓名是%s"%(averagescore(liYu),maxname(liYu,liName)))
print("数学课的平均成绩是%0.2f,最高分姓名是%s"%(averagescore(liMa),maxname(liMa,liName)))
print("英语课的平均成绩是%0.2f,最高分姓名是%s"%(averagescore(liEn),maxname(liEn,liName)))
print("语文和数学的协方差是%d"%(covariance(liYu,liMa)))
print("英语和数学的协方差是%d"%(covariance(liEn,liMa)))
print("语文和英语的协方差是%d"%(covariance(liYu,liEn)))