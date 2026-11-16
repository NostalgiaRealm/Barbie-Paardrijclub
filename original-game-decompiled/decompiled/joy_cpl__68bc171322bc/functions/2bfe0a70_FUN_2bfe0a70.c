
/* ==== FUN_2bfe0a70 @ 2bfe0a70 ==== 
 * signature: undefined __stdcall FUN_2bfe0a70(void)
 * body: 2bfe0a70-2bfe0b74
 */

void FUN_2bfe0a70(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR_FUN_2bfe341c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = extraout_ECX[5];
  *(undefined4 **)(unaff_EBP + -0x14) = extraout_ECX;
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_2bfe0b75();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfe0b80();
    FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x18);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_2bfe0b88();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfe0b93();
    FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x1c);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 5;
    FUN_2bfe0b9b();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfe0ba6();
    FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x20);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 7;
    FUN_2bfe0bae();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfe0bb9();
    FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x24);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 9;
    FUN_2bfe0bc1();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfe0bcc();
    FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe0bde();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


