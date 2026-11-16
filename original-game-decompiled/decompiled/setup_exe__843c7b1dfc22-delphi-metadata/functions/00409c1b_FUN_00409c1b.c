
/* ==== FUN_00409c1b @ 00409c1b ==== 
 * signature: undefined __register FUN_00409c1b(int param_1, undefined4 param_2, int param_3)
 * body: 00409c1b-00409c59
 */

void FUN_00409c1b(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uStack00000004;
  int iStack00000008;
  
  uStack00000004 = param_2;
  iStack00000008 = param_3;
  FUN_00406a3c();
  iStack00000008 = *(int *)(param_1 + 0x28) + iStack00000008;
  *(int *)(param_1 + 0x34) = iStack00000008;
  *(int *)(param_1 + 0x30) = iStack00000008;
  return;
}


