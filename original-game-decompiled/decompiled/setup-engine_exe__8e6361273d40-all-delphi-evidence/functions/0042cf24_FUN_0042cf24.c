
/* ==== FUN_0042cf24 @ 0042cf24 ==== 
 * signature: undefined __register FUN_0042cf24(undefined * param_1, undefined * param_2, undefined * param_3, int * param_4, undefined * param_5)
 * body: 0042cf24-0042cfc7
 */

void FUN_0042cf24(undefined *param_1,undefined *param_2,undefined *param_3,int *param_4,
                 undefined *param_5)

{
  LPCSTR pCVar1;
  LPSTR pCVar2;
  LPCSTR pCVar3;
  LPCSTR pCVar4;
  LPCSTR lpAppName;
  DWORD DVar5;
  
  FUN_00403928(param_4,0x3ff);
  if (param_5 == (undefined *)0x0) {
    DVar5 = 0x400;
    pCVar2 = (LPSTR)FUN_004037c8(param_4);
    pCVar1 = FUN_004037bc(param_3);
    pCVar3 = FUN_004037bc(param_2);
    pCVar4 = FUN_004037bc(param_1);
    DVar5 = GetProfileStringA(pCVar4,pCVar3,pCVar1,pCVar2,DVar5);
    FUN_00403928(param_4,DVar5);
  }
  else {
    pCVar1 = FUN_004037bc(param_5);
    DVar5 = 0x400;
    pCVar2 = (LPSTR)FUN_004037c8(param_4);
    pCVar3 = FUN_004037bc(param_3);
    pCVar4 = FUN_004037bc(param_2);
    lpAppName = FUN_004037bc(param_1);
    DVar5 = GetPrivateProfileStringA(lpAppName,pCVar4,pCVar3,pCVar2,DVar5,pCVar1);
    FUN_00403928(param_4,DVar5);
  }
  return;
}


