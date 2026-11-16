
/* ==== FUN_56669770 @ 56669770 ==== 
 * signature: int __stdcall FUN_56669770(int param_1, int * param_2, int param_3)
 * body: 56669770-566697ec
 */

int FUN_56669770(int param_1,int *param_2,int param_3)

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
  puStack_c = &DAT_56680498;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc8;
  if (param_1 == 0) {
    iVar1 = -0x7789ff7e;
  }
  else if (param_2 == (int *)0x0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = FUN_56669820(*(int *)(param_1 + 4),&local_20,param_3);
    if (iVar1 == 0) {
      *param_2 = local_20 + 0xc;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


