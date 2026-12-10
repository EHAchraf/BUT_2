
X=c()

for(i in 1:100){
  X=c(X,mean(runif(300)))
}

variance1(X)

s=ec1(X)
m=mean(X)

MaxQtl=m-s
MinQtl=m+s

plot(X)
abline(h=m, col="red")
abline(h=MaxQtl, col="blue")
abline(h=MinQtl, col="blue")

indice=which(X>=MaxQtl & X<=MinQtl)

length(which(X>=MaxQtl & X<=MinQtl))/100

y=X[indice]
points(indice,y, col='green')

