
/* ==== FUN_70023e10 @ 70023e10 ==== 
 * signature: undefined __cdecl FUN_70023e10(int * param_1, undefined4 param_2, uint param_3)
 * body: 70023e10-70023e83
 */

void __cdecl FUN_70023e10(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int local_8 [2];
  
  if ((param_1[0x10] == 6) && ((param_3 & 2) != 0)) {
    iVar1 = FUN_70023d70(param_1);
    if (iVar1 < 0) {
      return;
    }
  }
  else if ((param_3 & 1) != 0) {
    iVar1 = *param_1;
    if (*param_1 == -1) {
      iVar1 = FUN_700239f0((int)param_1,local_8,(undefined4 *)0x2);
      if (iVar1 < 0) {
        return;
      }
      *param_1 = local_8[0];
      iVar1 = local_8[0];
    }
    goto LAB_70023e6a;
  }
  iVar1 = *param_1;
LAB_70023e6a:
  local_8[0] = iVar1;
  FUN_70023c70((int)param_1,param_2,local_8[0]);
  return;
}


