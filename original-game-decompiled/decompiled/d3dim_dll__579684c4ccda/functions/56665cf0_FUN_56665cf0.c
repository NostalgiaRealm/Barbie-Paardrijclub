
/* ==== FUN_56665cf0 @ 56665cf0 ==== 
 * signature: undefined4 __stdcall FUN_56665cf0(int param_1)
 * body: 56665cf0-56665d43
 */

undefined4 FUN_56665cf0(int param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680278;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    uVar1 = FUN_56665d70(*(int *)(param_1 + 4));
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


