
/* ==== FUN_00422e9a @ 00422e9a ==== 
 * signature: undefined __register FUN_00422e9a(void)
 * body: 00422e9a-00422eab
 */

void FUN_00422e9a(void)

{
  byte *pbVar1;
  HWND pHVar2;
  BOOL BVar3;
  HWND hWnd;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  HWND pHVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  UINT UVar9;
  
  FUN_00424a80(DAT_0047e624,*(undefined4 *)(unaff_EBP + -4));
  FUN_00403210();
  if (*(int *)(DAT_0047e628 + 0x40) == *(int *)(unaff_EBP + -4)) {
    FUN_004221fc(*(int **)(unaff_EBP + -4),'\0');
  }
  if (*(char *)(*(int *)(unaff_EBP + -4) + 0x116) == '\x01') {
    FUN_00416b84(*(int **)(unaff_EBP + -4));
  }
  else if ((*(byte *)(*(int *)(unaff_EBP + -4) + 0x119) & 8) == 0) {
    hWnd = (HWND)0x0;
    pHVar2 = (HWND)FUN_004186b4(*(int **)(unaff_EBP + -4));
    pHVar4 = GetActiveWindow();
    if (pHVar2 == pHVar4) {
      pHVar2 = (HWND)FUN_004186b4(*(int **)(unaff_EBP + -4));
      BVar3 = IsIconic(pHVar2);
      if (BVar3 == 0) {
        iVar5 = FUN_004186b4(*(int **)(unaff_EBP + -4));
        hWnd = (HWND)FUN_0041f3c4(iVar5);
      }
    }
    if (hWnd == (HWND)0x0) {
      iVar5 = 0;
      pHVar2 = (HWND)FUN_004186b4(*(int **)(unaff_EBP + -4));
      ShowWindow(pHVar2,iVar5);
    }
    else {
      UVar9 = 0x97;
      iVar8 = 0;
      iVar7 = 0;
      iVar6 = 0;
      iVar5 = 0;
      pHVar4 = (HWND)0x0;
      pHVar2 = (HWND)FUN_004186b4(*(int **)(unaff_EBP + -4));
      SetWindowPos(pHVar2,pHVar4,iVar5,iVar6,iVar7,iVar8,UVar9);
      SetActiveWindow(hWnd);
    }
  }
  else {
    UVar9 = 0x97;
    iVar8 = 0;
    iVar7 = 0;
    iVar6 = 0;
    iVar5 = 0;
    pHVar4 = (HWND)0x0;
    pHVar2 = (HWND)FUN_004186b4(*(int **)(unaff_EBP + -4));
    SetWindowPos(pHVar2,pHVar4,iVar5,iVar6,iVar7,iVar8,UVar9);
  }
  *in_FS_OFFSET = in_stack_00000000;
  pbVar1 = (byte *)(*(int *)(unaff_EBP + -4) + 0x119);
  *pbVar1 = *pbVar1 & 0xfb;
  return;
}


