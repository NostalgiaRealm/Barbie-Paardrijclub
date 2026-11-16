
/* ==== FUN_00422cbf @ 00422cbf ==== 
 * signature: undefined __register FUN_00422cbf(void)
 * body: 00422cbf-00422cd0
 */

void FUN_00422cbf(void)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  WPARAM WVar4;
  HWND pHVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar6;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  UINT Msg;
  LPARAM lParam;
  
  FUN_00424a80(DAT_0047e624,*(undefined4 *)(unaff_EBP + -4));
  FUN_00403210();
  if (*(char *)(*(int *)(unaff_EBP + -4) + 0x117) == '\x04') {
    if (*(char *)(*(int *)(unaff_EBP + -4) + 0x116) == '\x01') {
      iVar2 = TForm_get_ClientWidth(*(int **)(DAT_0047e624 + 0x28));
      uVar6 = iVar2 - *(int *)(*(int *)(unaff_EBP + -4) + 0x2c);
      iVar2 = (int)uVar6 >> 1;
      if (iVar2 < 0) {
        iVar2 = iVar2 + (uint)((uVar6 & 1) != 0);
      }
      iVar3 = TForm_get_ClientHeight(*(int **)(DAT_0047e624 + 0x28));
      uVar6 = iVar3 - *(int *)(*(int *)(unaff_EBP + -4) + 0x30);
      iVar3 = (int)uVar6 >> 1;
      if (iVar3 < 0) {
        iVar3 = iVar3 + (uint)((uVar6 & 1) != 0);
      }
    }
    else {
      iVar2 = FUN_00423578();
      uVar6 = iVar2 - *(int *)(*(int *)(unaff_EBP + -4) + 0x2c);
      iVar2 = (int)uVar6 >> 1;
      if (iVar2 < 0) {
        iVar2 = iVar2 + (uint)((uVar6 & 1) != 0);
      }
      iVar3 = FUN_00423570();
      uVar6 = iVar3 - *(int *)(*(int *)(unaff_EBP + -4) + 0x30);
      iVar3 = (int)uVar6 >> 1;
      if (iVar3 < 0) {
        iVar3 = iVar3 + (uint)((uVar6 & 1) != 0);
      }
    }
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    (**(code **)(**(int **)(unaff_EBP + -4) + 0x4c))
              (*(int **)(unaff_EBP + -4),iVar2,iVar3,
               *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x30),
               *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x2c));
  }
  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x117) = 0;
  if (*(char *)(*(int *)(unaff_EBP + -4) + 0x116) == '\x01') {
    if (*(char *)(*(int *)(unaff_EBP + -4) + 0x112) == '\x02') {
      lParam = 0;
      WVar4 = FUN_004186b4(*(int **)(unaff_EBP + -4));
      SendMessageA(*(HWND *)(*(int *)(DAT_0047e624 + 0x28) + 0x130),0x223,WVar4,lParam);
      iVar2 = 3;
      pHVar5 = (HWND)FUN_004186b4(*(int **)(unaff_EBP + -4));
      ShowWindow(pHVar5,iVar2);
    }
    else {
      iVar2 = *(int *)(&DAT_0047b5d8 + (uint)*(byte *)(*(int *)(unaff_EBP + -4) + 0x112) * 4);
      pHVar5 = (HWND)FUN_004186b4(*(int **)(unaff_EBP + -4));
      ShowWindow(pHVar5,iVar2);
      uVar6 = *(int *)(*(int *)(unaff_EBP + -4) + 0x30) << 0x10 |
              *(uint *)(*(int *)(unaff_EBP + -4) + 0x2c);
      WVar4 = 0;
      Msg = 5;
      pHVar5 = (HWND)FUN_004186b4(*(int **)(unaff_EBP + -4));
      CallWindowProcA(DefMDIChildProcA,pHVar5,Msg,WVar4,uVar6);
      FUN_00415198(*(int **)(unaff_EBP + -4),extraout_EDX,extraout_ECX);
    }
    SendMessageA(*(HWND *)(*(int *)(DAT_0047e624 + 0x28) + 0x130),0x234,0,0);
  }
  else {
    iVar2 = *(int *)(&DAT_0047b5d8 + (uint)*(byte *)(*(int *)(unaff_EBP + -4) + 0x112) * 4);
    pHVar5 = (HWND)FUN_004186b4(*(int **)(unaff_EBP + -4));
    ShowWindow(pHVar5,iVar2);
  }
  *in_FS_OFFSET = in_stack_00000000;
  pbVar1 = (byte *)(*(int *)(unaff_EBP + -4) + 0x119);
  *pbVar1 = *pbVar1 & 0xfb;
  return;
}


