
/* ==== FUN_0045522e @ 0045522e ==== 
 * signature: undefined __register FUN_0045522e(void)
 * body: 0045522e-00455270
 */

void FUN_0045522e(void)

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


