
/* ==== FUN_0042d2f9 @ 0042d2f9 ==== 
 * signature: undefined __register FUN_0042d2f9(undefined * param_1, undefined * param_2)
 * body: 0042d2f9-0042d2fb
 */

void FUN_0042d2f9(undefined *param_1,undefined *param_2)

{
  LPCSTR pCVar1;
  LPCSTR pCVar2;
  LPCSTR pCVar3;
  LPCSTR lpString;
  
  if (param_2 != (undefined *)0x0) {
    pCVar1 = FUN_004037bc(param_2);
    lpString = (LPCSTR)0x0;
    pCVar3 = (LPCSTR)0x0;
    pCVar2 = FUN_004037bc(param_1);
    WritePrivateProfileStringA(pCVar2,pCVar3,lpString,pCVar1);
    return;
  }
  pCVar3 = (LPCSTR)0x0;
  pCVar2 = (LPCSTR)0x0;
  pCVar1 = FUN_004037bc(param_1);
  WriteProfileStringA(pCVar1,pCVar2,pCVar3);
  return;
}


