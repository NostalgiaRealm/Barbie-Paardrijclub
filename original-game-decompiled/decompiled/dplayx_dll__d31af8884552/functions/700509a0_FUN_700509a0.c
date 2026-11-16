
/* ==== FUN_700509a0 @ 700509a0 ==== 
 * signature: int __cdecl FUN_700509a0(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 700509a0-70050a26
 */

int __cdecl FUN_700509a0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_2;
  puVar3 = param_1;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  if (param_3 == 0) {
    iVar1 = FUN_70044940(param_1 + 0xc,(LPCWSTR)param_2[0xc]);
    if (iVar1 < 0) goto LAB_700509eb;
    iVar1 = FUN_70044940(param_1 + 0xd,(short *)param_2[0xd]);
  }
  else {
    iVar1 = FUN_700448e0(param_1 + 0xc,(LPCWSTR)param_2[0xc]);
    if (iVar1 < 0) goto LAB_700509eb;
    iVar1 = FUN_700448e0(param_1 + 0xd,(LPCWSTR)param_2[0xd]);
  }
  if (-1 < iVar1) {
    return 0;
  }
LAB_700509eb:
  FUN_70045920((int)param_1,param_3);
  return iVar1;
}


