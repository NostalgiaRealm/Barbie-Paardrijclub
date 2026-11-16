
/* ==== FUN_7004c850 @ 7004c850 ==== 
 * signature: int __cdecl FUN_7004c850(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 7004c850-7004c902
 */

int __cdecl FUN_7004c850(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_2;
  puVar3 = param_1;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  if (param_3 == 0) {
    iVar1 = FUN_70044940(param_1 + 2,(LPCWSTR)param_2[2]);
    if ((iVar1 < 0) || (iVar1 = FUN_70044940(param_1 + 3,(short *)param_2[3]), iVar1 < 0))
    goto LAB_7004c8b1;
    iVar1 = FUN_70044940(param_1 + 4,(short *)param_2[4]);
  }
  else {
    iVar1 = FUN_700448e0(param_1 + 2,(LPCWSTR)param_2[2]);
    if ((iVar1 < 0) || (iVar1 = FUN_700448e0(param_1 + 3,(LPCWSTR)param_2[3]), iVar1 < 0))
    goto LAB_7004c8b1;
    iVar1 = FUN_700448e0(param_1 + 4,(LPCWSTR)param_2[4]);
  }
  if (-1 < iVar1) {
    return 0;
  }
LAB_7004c8b1:
  FUN_70046840((int)param_1,param_3);
  return iVar1;
}


