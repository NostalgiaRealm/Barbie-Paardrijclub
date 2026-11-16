
/* ==== FUN_00412405 @ 00412405 ==== 
 * signature: int __register FUN_00412405(int param_1, int param_2)
 * body: 00412405-00412407
 */

int FUN_00412405(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = -1;
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar1 = FUN_0040b99c(*(int *)(param_1 + 0x3c),param_2);
  }
  return iVar1;
}


