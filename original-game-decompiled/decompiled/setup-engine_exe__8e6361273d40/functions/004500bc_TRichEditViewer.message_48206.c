
/* ==== TRichEditViewer.message_48206 @ 004500bc ==== 
 * signature: undefined __register TRichEditViewer.message_48206(int * param_1, int param_2)
 * body: 004500bc-004501ad
 * note: Independently verified entry; input bytes unchanged. Evidence: TRichEditViewer.message_48206
 */

/* Independently verified entry; input bytes unchanged. Evidence: TRichEditViewer.message_48206 */

void TRichEditViewer_message_48206(int *param_1,int param_2)

{
  int iVar1;
  HWND pHVar2;
  uint uVar3;
  LPCSTR lpFile;
  undefined4 *in_FS_OFFSET;
  byte *lpOperation;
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
  int local_1c;
  int local_18;
  undefined *local_14;
  undefined *local_10;
  int local_c;
  int local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_10 = (undefined *)0x0;
  pcStack_30 = thunk_FUN_004030e8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  iVar1 = *(int *)(param_2 + 8);
  if ((*(int *)(iVar1 + 8) == 0x70b) && (*(int *)(iVar1 + 0xc) == 0x201)) {
    local_c = *(int *)(iVar1 + 0x18);
    local_8 = *(int *)(iVar1 + 0x1c);
    if ((local_c == 0) && (local_8 == -1)) {
      lParam = 0;
      WVar5 = 0;
      UVar4 = 0xe;
      pHVar2 = (HWND)FUN_004186b4(param_1);
      uVar3 = SendMessageA(pHVar2,UVar4,WVar5,lParam);
    }
    else {
      uVar3 = (local_8 - local_c) + 1;
      pcStack_2c = (code *)&stack0xfffffffc;
    }
    FUN_00403928((int *)&local_10,uVar3);
    local_1c = local_c;
    local_18 = local_8;
    local_14 = FUN_004037bc(local_10);
    lParam_00 = &local_1c;
    WVar5 = 0;
    UVar4 = 1099;
    pHVar2 = (HWND)FUN_004186b4(param_1);
    uVar3 = SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)lParam_00);
    FUN_00403928((int *)&local_10,uVar3);
    if (local_10 != (undefined *)0x0) {
      nShowCmd = 1;
      lpDirectory = (LPCSTR)0x0;
      lpParameters = (LPCSTR)0x0;
      lpFile = FUN_004037bc(local_10);
      lpOperation = DelphiKnownData_004501bc;
      pHVar2 = (HWND)FUN_004186b4(param_1);
      ShellExecuteA(pHVar2,(LPCSTR)lpOperation,lpFile,lpParameters,lpDirectory,nShowCmd);
    }
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004501b5;
  pcStack_30 = (code *)0x4501ad;
  FUN_00403484((int *)&local_10);
  return;
}


