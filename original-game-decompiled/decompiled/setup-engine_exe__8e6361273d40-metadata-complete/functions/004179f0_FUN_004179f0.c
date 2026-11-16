
/* ==== FUN_004179f0 @ 004179f0 ==== 
 * signature: undefined4 __register FUN_004179f0(int * param_1, int param_2)
 * body: 004179f0-00417a48
 */

undefined4 FUN_004179f0(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined1 local_10;
  
  local_10 = 1;
  piVar1 = FUN_0041fa44(param_1);
  uVar2 = extraout_ECX;
  if (((piVar1 != (int *)0x0) && (param_1 != piVar1)) && ((char)piVar1[0x45] != '\0')) {
    piVar1 = (int *)FUN_004179f0(piVar1,param_2);
    uVar2 = extraout_ECX_00;
    if ((char)piVar1 != '\0') goto LAB_00417a41;
  }
  if ((*(byte *)((int)param_1 + 0x35) & 0x10) == 0) {
    piVar1 = (int *)FUN_00402c84(param_1,param_2 + 4,uVar2);
    if (*(char *)(param_2 + 4) == '\0') goto LAB_00417a41;
  }
  local_10 = 0;
LAB_00417a41:
  return CONCAT31((int3)((uint)piVar1 >> 8),local_10);
}


