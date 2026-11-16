
/* ==== FUN_0042d158 @ 0042d158 ==== 
 * signature: bool __register FUN_0042d158(undefined * param_1, undefined * param_2)
 * body: 0042d158-0042d1c1
 */

bool FUN_0042d158(undefined *param_1,undefined *param_2)

{
  LPCSTR pCVar1;
  LPCSTR pCVar2;
  LPCSTR pCVar3;
  LPCSTR lpDefault;
  CHAR *lpReturnedString;
  DWORD DVar4;
  CHAR *lpReturnedString_00;
  CHAR local_108 [256];
  
  lpReturnedString_00 = local_108;
  lpReturnedString = local_108;
  local_108[0] = '\0';
  if (param_2 == (undefined *)0x0) {
    DVar4 = 0x100;
    pCVar3 = "";
    pCVar2 = (LPCSTR)0x0;
    pCVar1 = FUN_004037bc(param_1);
    GetProfileStringA(pCVar1,pCVar2,pCVar3,lpReturnedString_00,DVar4);
  }
  else {
    pCVar1 = FUN_004037bc(param_2);
    DVar4 = 0x100;
    lpDefault = "";
    pCVar3 = (LPCSTR)0x0;
    pCVar2 = FUN_004037bc(param_1);
    GetPrivateProfileStringA(pCVar2,pCVar3,lpDefault,lpReturnedString,DVar4,pCVar1);
  }
  return local_108[0] == '\0';
}


