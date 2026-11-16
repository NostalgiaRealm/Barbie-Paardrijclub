
/* ==== FUN_00410c90 @ 00410c90 ==== 
 * signature: int __register FUN_00410c90(int param_1)
 * body: 00410c90-00410caa
 */

int FUN_00410c90(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x10) != 0)) {
    iVar1 = FUN_0040b99c(*(int *)(iVar1 + 0x10),param_1);
    return iVar1;
  }
  return -1;
}


