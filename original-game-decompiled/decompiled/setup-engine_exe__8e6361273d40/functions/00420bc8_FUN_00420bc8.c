
/* ==== FUN_00420bc8 @ 00420bc8 ==== 
 * signature: undefined __register FUN_00420bc8(int param_1, int param_2, uint param_3)
 * body: 00420bc8-00420bdd
 */

void FUN_00420bc8(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = FUN_0040e59c(param_2,param_2,param_3);
  *(int *)(param_1 + 0x14c) = iVar1;
  return;
}


