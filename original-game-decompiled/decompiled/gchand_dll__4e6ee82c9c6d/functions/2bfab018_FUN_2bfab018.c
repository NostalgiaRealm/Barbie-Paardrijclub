
/* ==== FUN_2bfab018 @ 2bfab018 ==== 
 * signature: undefined __stdcall FUN_2bfab018(void)
 * body: 2bfab018-2bfab11c
 */

void FUN_2bfab018(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *extraout_ECX = &PTR_FUN_2bfad564;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = extraout_ECX[5];
  *(undefined4 **)(unaff_EBP + -0x14) = extraout_ECX;
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_2bfab11d();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfab128();
    FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x18);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_2bfab130();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfab13b();
    FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x1c);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 5;
    FUN_2bfab143();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfab14e();
    FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x20);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 7;
    FUN_2bfab156();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfab161();
    FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x24);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 9;
    FUN_2bfab169();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfab174();
    FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfab186();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


