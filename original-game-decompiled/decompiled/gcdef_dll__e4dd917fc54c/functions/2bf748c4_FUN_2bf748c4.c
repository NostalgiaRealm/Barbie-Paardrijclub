
/* ==== FUN_2bf748c4 @ 2bf748c4 ==== 
 * signature: undefined __stdcall FUN_2bf748c4(void)
 * body: 2bf748c4-2bf749c8
 */

void FUN_2bf748c4(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *extraout_ECX = &PTR_FUN_2bf76f34;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = extraout_ECX[5];
  *(undefined4 **)(unaff_EBP + -0x14) = extraout_ECX;
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_2bf749c9();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bf749d4();
    FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x18);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_2bf749dc();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bf749e7();
    FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x1c);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 5;
    FUN_2bf749ef();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bf749fa();
    FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x20);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 7;
    FUN_2bf74a02();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bf74a0d();
    FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x24);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 9;
    FUN_2bf74a15();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bf74a20();
    FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf74a32();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


