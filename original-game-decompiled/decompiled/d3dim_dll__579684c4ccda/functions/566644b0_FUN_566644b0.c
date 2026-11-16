
/* ==== FUN_566644b0 @ 566644b0 ==== 
 * signature: undefined4 __stdcall FUN_566644b0(int param_1, int * param_2)
 * body: 566644b0-56664519
 */

undefined4 FUN_566644b0(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680148;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar1 = 0x88760082;
  }
  else if (param_2 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    uVar1 = FUN_56664550(*(int *)(param_1 + 4),param_2);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


