
/* ==== FUN_56665eb0 @ 56665eb0 ==== 
 * signature: int __stdcall FUN_56665eb0(int param_1, int * param_2)
 * body: 56665eb0-56665f16
 */

int FUN_56665eb0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680298;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffcc;
  if (param_1 == 0) {
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = FUN_56665f40(*(int *)(param_1 + 4),&local_20);
    if (iVar1 == 0) {
      *param_2 = local_20 + 0x40;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


