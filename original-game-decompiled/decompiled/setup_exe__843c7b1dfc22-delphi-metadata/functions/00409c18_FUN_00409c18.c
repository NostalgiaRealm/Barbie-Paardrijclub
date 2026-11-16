
/* ==== FUN_00409c18 @ 00409c18 ==== 
 * signature: undefined __register FUN_00409c18(int param_1, undefined4 param_2, int param_3)
 * body: 00409c18-00409c1a
 */

void FUN_00409c18(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  FUN_00406a3c();
  iVar1 = *(int *)(param_1 + 0x28) + param_3;
  *(int *)(param_1 + 0x34) = iVar1;
  *(int *)(param_1 + 0x30) = iVar1;
  return;
}


