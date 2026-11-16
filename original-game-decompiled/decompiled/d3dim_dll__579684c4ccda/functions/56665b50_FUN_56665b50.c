
/* ==== FUN_56665b50 @ 56665b50 ==== 
 * signature: int __stdcall FUN_56665b50(int param_1)
 * body: 56665b50-56665ba3
 */

int FUN_56665b50(int param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680258;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = FUN_56665bd0(*(int *)(param_1 + 4));
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


