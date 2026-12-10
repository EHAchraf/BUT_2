variance1 = function(x){
  return(mean(x**2)-mean(x)**2)
}

variance2= function(x,n){
  return(weighted.mean(x**2,n)-weighted.mean(x,n)**2)
}

ec1=function(x){
  return(sqrt(variance1(x)))
}

ec2=function(x,n){
  return(sqrt(variance2(x,n)))
}

covariance=function(x,y){
  return(sum(x*y)/length(x)-mean(x)*mean(y))
}

droite1=function(x,y){
  m=covariance(x,y)/variance1(x)
  p=mean(y)-m*mean(x)
  return(c(m,p))
  
}

droite2=function(x,y){
  m=covariance(x,y)/variance2(y)
  p=mean(x)-m*mean(y)
  return(c(1/m,-p/m))
  
}







rectangleG =function(a1,b1,n,f){
   h=(b1-a1)/n
   for(i in 0:n){
     v=a1+h*i
     r=h*f(v)
   }
   return(sum(r))
} 

carré=function(x){
  return(x*x)
}

rectangleG(0,1,10,carré())


