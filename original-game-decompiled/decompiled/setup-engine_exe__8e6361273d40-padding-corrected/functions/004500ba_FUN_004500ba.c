
/* ==== FUN_004500ba @ 004500ba ==== 
 * signature: undefined __register FUN_004500ba(int * param_1, int param_2)
 * body: 004500ba-004500bb
 */

void FUN_004500ba(int *param_1,int param_2)

{
  int iVar1;
  HWND pHVar2;
  uint uVar3;
  LPCSTR lpFile;
  undefined4 *in_FS_OFFSET;
  LPCSTR lpOperation;
  UINT UVar4;
  LPCSTR lpParameters;
  WPARAM WVar5;
  LPCSTR lpDirectory;
  LPARAM lParam;
  int *lParam_00;
  INT nShowCmd;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int iStack_1c;
  int iStack_18;
  undefined *puStack_14;
  undefined *puStack_10;
  int iStack_c;
  int iStack_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  puStack_10 = (undefined *)0x0;
  pcStack_30 = thunk_FUN_004030e8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  iVar1 = *(int *)(param_2 + 8);
  if ((*(int *)(iVar1 + 8) == 0x70b) && (*(int *)(iVar1 + 0xc) == 0x201)) {
    iStack_c = *(int *)(iVar1 + 0x18);
    iStack_8 = *(int *)(iVar1 + 0x1c);
    if ((iStack_c == 0) && (iStack_8 == -1)) {
      lParam = 0;
      WVar5 = 0;
      UVar4 = 0xe;
      pHVar2 = (HWND)FUN_004186b4(param_1);
      uVar3 = SendMessageA(pHVar2,UVar4,WVar5,lParam);
    }
    else {
      uVar3 = (iStack_8 - iStack_c) + 1;
      pcStack_2c = (code *)&stack0xfffffffc;
    }
    FUN_00403928((int *)&puStack_10,uVar3);
    iStack_1c = iStack_c;
    iStack_18 = iStack_8;
    puStack_14 = FUN_004037bc(puStack_10);
    lParam_00 = &iStack_1c;
    WVar5 = 0;
    UVar4 = 1099;
    pHVar2 = (HWND)FUN_004186b4(param_1);
    uVar3 = SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)lParam_00);
    FUN_00403928((int *)&puStack_10,uVar3);
    if (puStack_10 != (undefined *)0x0) {
      nShowCmd = 1;
      lpDirectory = (LPCSTR)0x0;
      lpParameters = (LPCSTR)0x0;
      lpFile = FUN_004037bc(puStack_10);
      lpOperation = "open";
      pHVar2 = (HWND)FUN_004186b4(param_1);
      ShellExecuteA(pHVar2,lpOperation,lpFile,lpParameters,lpDirectory,nShowCmd);
    }
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004501b5;
  pcStack_30 = (code *)0x4501ad;
  FUN_00403484((int *)&puStack_10);
  return;
}


