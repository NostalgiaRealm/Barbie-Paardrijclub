
/* ==== FUN_00455216 @ 00455216 ==== 
 * signature: undefined __register FUN_00455216(void)
 * body: 00455216-0045522d
 */

void FUN_00455216(void)

{
  bool bVar1;
  LPCSTR lpNewFileName;
  LPCSTR lpExistingFileName;
  BOOL BVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  if (*(char *)(unaff_EBP + -0xd) != '\0') {
    FUN_00407430(*(undefined **)(unaff_EBP + -0xc));
  }
  FUN_004031bc();
  FUN_00403210();
  if (*(char *)(unaff_EBP + -0xd) != '\0') {
    bVar1 = FUN_00407430(*(undefined **)(unaff_EBP + -8));
    if (!bVar1) {
      FUN_00454cec(0x455340);
    }
    lpNewFileName = FUN_004037bc(*(undefined **)(unaff_EBP + -8));
    lpExistingFileName = FUN_004037bc(*(undefined **)(unaff_EBP + -0xc));
    BVar2 = MoveFileA(lpExistingFileName,lpNewFileName);
    if (BVar2 == 0) {
      FUN_00454cec(0x455354);
    }
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_004552df;
  uStack00000004 = 0x4552bd;
  FUN_004034a4((int *)(unaff_EBP + -0x3bc),2);
  uStack00000004 = 0x4552ca;
  FUN_004034a4((int *)(unaff_EBP + -0x18),2);
  uStack00000004 = 0x4552d7;
  FUN_004034a4((int *)(unaff_EBP + -0xc),3);
  return;
}


