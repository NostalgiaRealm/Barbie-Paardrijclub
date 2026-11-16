
/* ==== FUN_00412408 @ 00412408 ==== 
 * signature: int __register FUN_00412408(int param_1, int param_2)
 * body: 00412408-0041241f
 */

int FUN_00412408(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = -1;
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar1 = FUN_0040b99c(*(int *)(param_1 + 0x3c),param_2);
  }
  return iVar1;
}


