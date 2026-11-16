
/* ==== FUN_0042d1c8 @ 0042d1c8 ==== 
 * signature: bool __register FUN_0042d1c8(undefined * param_1, undefined * param_2, undefined * param_3, undefined * param_4)
 * body: 0042d1c8-0042d236
 */

bool FUN_0042d1c8(undefined *param_1,undefined *param_2,undefined *param_3,undefined *param_4)

{
  LPCSTR pCVar1;
  LPCSTR pCVar2;
  LPCSTR pCVar3;
  LPCSTR lpAppName;
  int iVar4;
  
  if (param_4 == (undefined *)0x0) {
    pCVar1 = FUN_004037bc(param_3);
    pCVar2 = FUN_004037bc(param_2);
    pCVar3 = FUN_004037bc(param_1);
    iVar4 = WriteProfileStringA(pCVar3,pCVar2,pCVar1);
  }
  else {
    pCVar1 = FUN_004037bc(param_4);
    pCVar2 = FUN_004037bc(param_3);
    pCVar3 = FUN_004037bc(param_2);
    lpAppName = FUN_004037bc(param_1);
    iVar4 = WritePrivateProfileStringA(lpAppName,pCVar3,pCVar2,pCVar1);
  }
  return iVar4 != 0;
}


