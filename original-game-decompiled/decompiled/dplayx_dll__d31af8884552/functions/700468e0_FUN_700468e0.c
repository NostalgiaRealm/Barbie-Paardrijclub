
/* ==== FUN_700468e0 @ 700468e0 ==== 
 * signature: int __cdecl FUN_700468e0(undefined4 * param_1, undefined4 * param_2)
 * body: 700468e0-70046951
 */

int __cdecl FUN_700468e0(undefined4 *param_1,undefined4 *param_2)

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
  iVar1 = FUN_70045430(param_1 + 2,(LPCSTR)param_2[2]);
  if (-1 < iVar1) {
    iVar1 = FUN_70045430(param_1 + 3,(LPCSTR)param_2[3]);
    if (-1 < iVar1) {
      iVar1 = FUN_70045430(param_1 + 4,(LPCSTR)param_2[4]);
      if (-1 < iVar1) {
        return 0;
      }
    }
  }
  FUN_70046840((int)param_1,0);
  return iVar1;
}


