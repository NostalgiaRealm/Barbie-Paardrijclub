
/* ==== FUN_61005bb0 @ 61005bb0 ==== 
 * signature: undefined __cdecl FUN_61005bb0(HWND param_1)
 * body: 61005bb0-61005e3f
 */

void __cdecl FUN_61005bb0(HWND param_1)

{
  char cVar1;
  LRESULT LVar2;
  HWND pHVar3;
  WPARAM wParam;
  int iVar4;
  DWORD DVar5;
  LPLINETRANSLATEOUTPUT hMem;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  BOOL BVar12;
  CHAR local_280;
  char local_27f [125];
  char acStack_202 [514];
  
  local_280 = DAT_61008cf8;
  pcVar9 = local_27f;
  for (iVar6 = 0x1f; iVar6 != 0; iVar6 = iVar6 + -1) {
    pcVar9[0] = '\0';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    pcVar9 = pcVar9 + 4;
  }
  pcVar9[0] = '\0';
  pcVar9[1] = '\0';
  iVar6 = 0;
  pcVar9[2] = '\0';
  LVar2 = SendDlgItemMessageA(param_1,0x3ec,0xe,0,0);
  if (LVar2 == 0) {
    BVar12 = 0;
    pHVar3 = GetDlgItem(param_1,0x3ed);
    EnableWindow(pHVar3,BVar12);
    return;
  }
  LVar2 = SendDlgItemMessageA(param_1,0x3f0,0xf0,0,0);
  if (LVar2 != 0) {
    local_280 = '+';
    wParam = SendDlgItemMessageA(param_1,1000,0x147,0,0);
    SendDlgItemMessageA(param_1,1000,0x148,wParam,(LPARAM)(acStack_202 + 2));
    uVar7 = 0xffffffff;
    pcVar9 = acStack_202 + 2;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    do {
      uVar8 = uVar7;
      uVar7 = uVar8 - 1;
    } while (acStack_202[uVar8] != '(');
    cVar1 = acStack_202[uVar8 + 1];
    iVar6 = 1;
    while (cVar1 != ')') {
      (&local_280)[iVar6] = acStack_202[uVar7 + 2];
      cVar1 = acStack_202[uVar7 + 3];
      iVar6 = iVar6 + 1;
      uVar7 = uVar7 + 1;
    }
    LVar2 = SendDlgItemMessageA(param_1,0x3ee,0xd,0x1fe,(LPARAM)(acStack_202 + 2));
    if (LVar2 != 0) {
      iVar4 = wsprintfA(&local_280 + iVar6,s___s__61008e4c,acStack_202 + 2);
      iVar6 = iVar6 + iVar4;
    }
    (&local_280)[iVar6] = ' ';
    iVar6 = iVar6 + 1;
  }
  SendDlgItemMessageA(param_1,0x3ec,0xd,0x1fe,(LPARAM)(acStack_202 + 2));
  uVar7 = 0xffffffff;
  pcVar9 = acStack_202 + 2;
  do {
    pcVar11 = pcVar9;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar11 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  iVar4 = -1;
  pcVar9 = &local_280 + iVar6;
  do {
    pcVar10 = pcVar9;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar10 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar10;
  } while (cVar1 != '\0');
  pcVar9 = pcVar11 + -uVar7;
  pcVar11 = pcVar10 + -1;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  DVar5 = SendDlgItemMessageA(param_1,0x3e9,0x147,0,0);
  hMem = FUN_61004f00((LPLINETRANSLATEOUTPUT)0x0,DVar5,0x10004,&local_280);
  if (hMem == (LPLINETRANSLATEOUTPUT)0x0) {
    DAT_61008560._0_1_ = 0;
    DAT_610085e0._0_1_ = 0;
    DAT_61008660._0_1_ = 0;
    BVar12 = 0;
    pHVar3 = GetDlgItem(param_1,0x3ed);
    EnableWindow(pHVar3,BVar12);
    return;
  }
  if (DAT_61008550 != -1) {
    BVar12 = 1;
    pHVar3 = GetDlgItem(param_1,0x3ed);
    EnableWindow(pHVar3,BVar12);
  }
  uVar7 = 0xffffffff;
  pcVar9 = &local_280;
  do {
    pcVar11 = pcVar9;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar11 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar9 = pcVar11 + -uVar7;
  pcVar11 = (char *)&DAT_61008560;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar7 = 0xffffffff;
  pcVar9 = (char *)((int)&hMem->dwTotalSize + hMem->dwDialableStringOffset);
  do {
    pcVar11 = pcVar9;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar11 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar9 = pcVar11 + -uVar7;
  pcVar11 = (char *)&DAT_61008660;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar7 = 0xffffffff;
  pcVar9 = (char *)((int)&hMem->dwTotalSize + hMem->dwDisplayableStringOffset);
  do {
    pcVar11 = pcVar9;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar11 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar9 = pcVar11 + -uVar7;
  pcVar11 = (char *)&DAT_610085e0;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  LocalFree(hMem);
  return;
}


