
/* ==== FUN_566646a0 @ 566646a0 ==== 
 * signature: undefined4 __stdcall FUN_566646a0(int param_1, int param_2, int * param_3, int param_4)
 * body: 566646a0-56664718
 */

undefined4 FUN_566646a0(int param_1,int param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680168;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar1 = 0x88760082;
  }
  else {
    if (param_4 == 1) {
      if (param_2 == 0) {
        uVar1 = 0x80070057;
        goto LAB_5666472e;
      }
    }
    else {
      param_2 = 0;
    }
    local_8 = 0xffffffff;
    uVar1 = FUN_56664750(*(int *)(param_1 + 4),param_2,param_3,param_4);
  }
LAB_5666472e:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


