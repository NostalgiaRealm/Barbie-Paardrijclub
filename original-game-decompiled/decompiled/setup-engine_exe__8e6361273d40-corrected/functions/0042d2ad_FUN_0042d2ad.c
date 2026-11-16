
/* ==== FUN_0042d2ad @ 0042d2ad ==== 
 * signature: undefined __register FUN_0042d2ad(undefined * param_1, undefined * param_2, undefined * param_3)
 * body: 0042d2ad-0042d2af
 */

void FUN_0042d2ad(undefined *param_1,undefined *param_2,undefined *param_3)

{
  LPCSTR pCVar1;
  LPCSTR pCVar2;
  LPCSTR pCVar3;
  LPCSTR lpString;
  
  if (param_3 == (undefined *)0x0) {
    pCVar3 = (LPCSTR)0x0;
    pCVar1 = FUN_004037bc(param_2);
    pCVar2 = FUN_004037bc(param_1);
    WriteProfileStringA(pCVar2,pCVar1,pCVar3);
  }
  else {
    pCVar1 = FUN_004037bc(param_3);
    lpString = (LPCSTR)0x0;
    pCVar2 = FUN_004037bc(param_2);
    pCVar3 = FUN_004037bc(param_1);
    WritePrivateProfileStringA(pCVar3,pCVar2,lpString,pCVar1);
  }
  return;
}


