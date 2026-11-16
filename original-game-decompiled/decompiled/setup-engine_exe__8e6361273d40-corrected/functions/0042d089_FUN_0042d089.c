
/* ==== FUN_0042d089 @ 0042d089 ==== 
 * signature: bool __register FUN_0042d089(LPCSTR param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0042d089-0042d08b
 */

bool FUN_0042d089(LPCSTR param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  LPCSTR pCVar1;
  LPCSTR pCVar2;
  LPCSTR lpAppName;
  int iVar3;
  LPCSTR pCVar4;
  CHAR *pCVar5;
  DWORD DVar6;
  CHAR aCStack_c [8];
  
  aCStack_c[0] = '\0';
  if (*(int *)(param_4 + -4) == 0) {
    DVar6 = 8;
    pCVar5 = aCStack_c;
    pCVar4 = param_1;
    pCVar1 = FUN_004037bc(*(undefined **)(param_4 + -0xc));
    pCVar2 = FUN_004037bc(*(undefined **)(param_4 + -8));
    GetProfileStringA(pCVar2,pCVar1,pCVar4,pCVar5,DVar6);
  }
  else {
    pCVar1 = FUN_004037bc(*(undefined **)(param_4 + -4));
    DVar6 = 8;
    pCVar5 = aCStack_c;
    pCVar4 = param_1;
    pCVar2 = FUN_004037bc(*(undefined **)(param_4 + -0xc));
    lpAppName = FUN_004037bc(*(undefined **)(param_4 + -8));
    GetPrivateProfileStringA(lpAppName,pCVar2,pCVar4,pCVar5,DVar6,pCVar1);
  }
  iVar3 = lstrcmpA(aCStack_c,param_1);
  return iVar3 == 0;
}


