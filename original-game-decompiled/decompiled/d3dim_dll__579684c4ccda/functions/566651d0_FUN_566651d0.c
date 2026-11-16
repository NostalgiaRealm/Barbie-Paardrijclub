
/* ==== FUN_566651d0 @ 566651d0 ==== 
 * signature: undefined4 __stdcall FUN_566651d0(int param_1, FARPROC param_2, undefined4 param_3)
 * body: 566651d0-5666522b
 */

undefined4 FUN_566651d0(int param_1,FARPROC param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_566801d8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    uVar1 = FUN_56665260(*(int *)(param_1 + 4),param_2,param_3);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


