
/* ==== FUN_61005e40 @ 61005e40 ==== 
 * signature: undefined __cdecl FUN_61005e40(HWND param_1, DWORD param_2)
 * body: 61005e40-61005fd6
 */

void __cdecl FUN_61005e40(HWND param_1,DWORD param_2)

{
  LONG LVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  LPVARSTRING lpDeviceConfig;
  SIZE_T SVar5;
  SIZE_T *pSVar6;
  SIZE_T *pSVar7;
  
  lpDeviceConfig = (LPVARSTRING)0x0;
  SVar5 = 0x18;
  uVar4 = DAT_61008008;
  if (DAT_610086e4 == (SIZE_T *)0x0) {
    do {
      lpDeviceConfig = (LPVARSTRING)FUN_61004c70(&lpDeviceConfig->dwTotalSize,SVar5);
      if (lpDeviceConfig == (LPVARSTRING)0x0) {
        return;
      }
      LVar1 = lineGetDevConfig(param_2,lpDeviceConfig,s_comm_datamodem_61008ce8);
      iVar2 = FUN_61005090(LVar1);
      if (iVar2 == 0) {
        LocalFree(lpDeviceConfig);
        return;
      }
      if (lpDeviceConfig->dwTotalSize < lpDeviceConfig->dwNeededSize) {
        LVar1 = -1;
        SVar5 = lpDeviceConfig->dwNeededSize;
      }
    } while (LVar1 != 0);
    DAT_61008008 = lpDeviceConfig->dwStringSize;
    DAT_610086e4 = FUN_61004c70(DAT_610086e4,DAT_61008008 + 1);
    uVar4 = DAT_61008008;
    if (DAT_610086e4 == (SIZE_T *)0x0) {
      LocalFree(lpDeviceConfig);
      return;
    }
    pSVar6 = (SIZE_T *)((int)&lpDeviceConfig->dwTotalSize + lpDeviceConfig->dwStringOffset);
    pSVar7 = DAT_610086e4;
    for (uVar3 = DAT_61008008 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pSVar7 = *pSVar6;
      pSVar6 = pSVar6 + 1;
      pSVar7 = pSVar7 + 1;
    }
    for (uVar3 = uVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(char *)pSVar7 = (char)*pSVar6;
      pSVar6 = (SIZE_T *)((int)pSVar6 + 1);
      pSVar7 = (SIZE_T *)((int)pSVar7 + 1);
    }
  }
  SVar5 = uVar4 * 5 + 5000;
  while( true ) {
    lpDeviceConfig = (LPVARSTRING)FUN_61004c70(&lpDeviceConfig->dwTotalSize,SVar5);
    if (lpDeviceConfig == (LPVARSTRING)0x0) {
      return;
    }
    LVar1 = lineConfigDialogEdit
                      (param_2,param_1,s_comm_datamodem_61008ce8,DAT_610086e4,DAT_61008008,
                       lpDeviceConfig);
    iVar2 = FUN_61005090(LVar1);
    if (iVar2 == 0) break;
    if (lpDeviceConfig->dwTotalSize < lpDeviceConfig->dwNeededSize) {
      SVar5 = lpDeviceConfig->dwNeededSize * 2;
      LVar1 = -1;
    }
    if (LVar1 == 0) {
      DAT_61008008 = lpDeviceConfig->dwStringSize;
      DAT_610086e4 = FUN_61004c70(DAT_610086e4,DAT_61008008 + 1);
      uVar4 = DAT_61008008;
      if (DAT_610086e4 == (SIZE_T *)0x0) {
        LocalFree(lpDeviceConfig);
        return;
      }
      pSVar6 = (SIZE_T *)((int)&lpDeviceConfig->dwTotalSize + lpDeviceConfig->dwStringOffset);
      pSVar7 = DAT_610086e4;
      for (uVar3 = DAT_61008008 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pSVar7 = *pSVar6;
        pSVar6 = pSVar6 + 1;
        pSVar7 = pSVar7 + 1;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)pSVar7 = (char)*pSVar6;
        pSVar6 = (SIZE_T *)((int)pSVar6 + 1);
        pSVar7 = (SIZE_T *)((int)pSVar7 + 1);
      }
      LocalFree(lpDeviceConfig);
      return;
    }
  }
  LocalFree(lpDeviceConfig);
  return;
}


