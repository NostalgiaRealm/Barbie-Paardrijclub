
/* ==== FUN_00453404 @ 00453404 ==== 
 * signature: undefined __register FUN_00453404(int param_1, undefined4 param_2, int param_3)
 * body: 00453404-00453406
 */

void FUN_00453404(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  FUN_00450344();
  iVar1 = *(int *)(param_1 + 0x28) + param_3;
  *(int *)(param_1 + 0x34) = iVar1;
  *(int *)(param_1 + 0x30) = iVar1;
  return;
}


