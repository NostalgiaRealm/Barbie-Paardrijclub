
/* ==== FUN_700223b0 @ 700223b0 ==== 
 * signature: int __cdecl FUN_700223b0(undefined4 * param_1, int param_2)
 * body: 700223b0-700224cf
 */

int __cdecl FUN_700223b0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  if (param_1[0x10] == 2) {
    puVar2 = (undefined4 *)0x1;
LAB_700223e6:
    iVar1 = FUN_700239f0((int)param_1,&local_8,puVar2);
  }
  else {
    if (param_1[0x10] == 6) {
      puVar2 = (undefined4 *)0x2;
      goto LAB_700223e6;
    }
    iVar1 = -0x7fffbffb;
  }
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_1[0x10] == 2) {
    FUN_70023fc0(*(undefined4 *)(param_2 + 4),param_1[1]);
    iVar1 = FUN_70023c20(local_8,param_2 + 8,0x10);
    if (iVar1 < 0) {
      local_4 = 0;
    }
    else {
      local_4 = Ordinal_19(local_8,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0x18),0);
    }
    iVar3 = 1;
  }
  else {
    if (param_1[0x10] != 6) {
      iVar1 = -0x7fffbffb;
      goto LAB_700224b4;
    }
    FUN_70023fc0(*(undefined4 *)(param_2 + 4),*param_1);
    local_4 = Ordinal_20(local_8,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0x18),0,
                         param_2 + 8,0x10);
    iVar3 = 0;
  }
  FUN_70023af0(local_8,iVar3,0);
LAB_700224b4:
  if (local_4 == -1) {
    iVar1 = -0x7fffbffb;
    Ordinal_111();
  }
  return iVar1;
}


