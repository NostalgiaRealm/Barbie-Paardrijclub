
/* ==== FUN_0041792c @ 0041792c ==== 
 * signature: undefined4 __register FUN_0041792c(int * param_1, int param_2)
 * body: 0041792c-0041798f
 */

undefined4 FUN_0041792c(int *param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  undefined3 extraout_var;
  undefined1 local_10;
  
  local_10 = 1;
  piVar2 = FUN_0041fa44(param_1);
  if (((piVar2 != (int *)0x0) && (param_1 != piVar2)) && ((char)piVar2[0x45] != '\0')) {
    piVar2 = (int *)FUN_0041792c(piVar2,param_2);
    if ((char)piVar2 != '\0') goto LAB_00417988;
  }
  if ((*(byte *)((int)param_1 + 0x35) & 0x10) == 0) {
    bVar1 = FUN_0041f968(*(uint *)(param_2 + 8));
    piVar2 = (int *)FUN_00402c84(param_1,param_2 + 4,CONCAT31(extraout_var,bVar1));
    if (*(short *)(param_2 + 4) == 0) goto LAB_00417988;
  }
  local_10 = 0;
LAB_00417988:
  return CONCAT31((int3)((uint)piVar2 >> 8),local_10);
}


