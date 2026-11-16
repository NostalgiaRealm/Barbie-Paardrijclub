
/* ==== FUN_70045430 @ 70045430 ==== 
 * signature: undefined4 __cdecl FUN_70045430(undefined4 * param_1, LPCSTR param_2)
 * body: 70045430-7004548a
 */

undefined4 __cdecl FUN_70045430(undefined4 *param_1,LPCSTR param_2)

{
  char cVar1;
  LPWSTR pWVar2;
  uint uVar3;
  LPCSTR pCVar4;
  
  if (param_2 == (LPCSTR)0x0) {
    *param_1 = 0;
    return 0;
  }
  uVar3 = 0xffffffff;
  pCVar4 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pCVar4;
    pCVar4 = pCVar4 + 1;
  } while (cVar1 != '\0');
  pWVar2 = (LPWSTR)FUN_70057b90(~uVar3 * 2);
  *param_1 = pWVar2;
  if (pWVar2 == (LPWSTR)0x0) {
    return 0x8007000e;
  }
  FUN_70054da0(pWVar2,param_2,~uVar3);
  return 0;
}


