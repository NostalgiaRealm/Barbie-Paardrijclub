
/* ==== FUN_0041ecc3 @ 0041ecc3 ==== 
 * signature: undefined __fastcall FUN_0041ecc3(int param_1)
 * body: 0041ecc3-0041ed41
 */

void __fastcall FUN_0041ecc3(int param_1)

{
  int iVar1;
  CWinApp *this;
  char *pcVar2;
  LPSTR pCVar3;
  AFX_MODULE_STATE *pAVar4;
  int iVar5;
  
  pCVar3 = FUN_0041ba64(*(int *)(*(int *)(param_1 + 0x10) + -8) + 5);
  pAVar4 = AfxGetModuleState();
  this = *(CWinApp **)(pAVar4 + 4);
  CWinApp::WriteProfileStringA(this,*(char **)(param_1 + 0xc),(char *)0x0,(char *)0x0);
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      iVar1 = iVar5 + 1;
      wsprintfA(pCVar3,*(LPCSTR *)(param_1 + 0x10),iVar1);
      pcVar2 = *(char **)(*(int *)(param_1 + 8) + iVar5 * 4);
      if (*(int *)(pcVar2 + -8) != 0) {
        CWinApp::WriteProfileStringA(this,*(char **)(param_1 + 0xc),pCVar3,pcVar2);
      }
      iVar5 = iVar1;
    } while (iVar1 < *(int *)(param_1 + 4));
  }
  FUN_0041baa4(pCVar3);
  return;
}


