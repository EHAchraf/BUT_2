gauche = function(a,b,n,f){
  h=(b-a)/n
  x=seq(a,b-h,h)
  return(h*sum(f(x)))
}
f=function(x){
  return(x*x)
}

droite=function(a,b,n,f){
  h=(b-a)/n
  x=seq(a+h,b,h)
  return(h*sum(f(x)))
}

mediane=function(a,b,n,f){
  h=(b-a)/n
  x=seq(a+(h/2),b-(h/2),h)
  return(h*sum(f(x)))
}

trapeze=function(a,b,n,f){
  h=(b-a)/n
  x=seq(a+h,b,h)
  x1=seq(a,b-h,h)
  return((sum(f(x)+f(x1))/2)*h)
}

simpson=function(a,b,n,f){
  
}