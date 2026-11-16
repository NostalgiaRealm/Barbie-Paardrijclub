
/* ==== FUN_00408a21 @ 00408a21 ==== 
 * signature: undefined __register FUN_00408a21(void)
 * body: 00408a21-00408a87
 */

void FUN_00408a21(void)

{
  LPCSTR lpNewFileName;
  LPCSTR lpExistingFileName;
  BOOL BVar1;
  int unaff_EBP;
  undefined *unaff_ESI;
  undefined *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  DWORD dwFlags;
  
  if (unaff_ESI == (undefined *)0x0) {
    lpNewFileName = (LPCSTR)0x0;
  }
  else {
    lpNewFileName = FUN_004034b0(unaff_ESI);
  }
  dwFlags = 5;
  lpExistingFileName = FUN_004034b0(unaff_EDI);
  BVar1 = ImportThunk_00404b9c(lpExistingFileName,lpNewFileName,dwFlags);
  if (BVar1 == 0) {
    FUN_0040849c(0x408b18);
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00408a8f;
  uStack00000004 = 0x408a6d;
  FUN_00403198((int *)(unaff_EBP + -0x3bc),2);
  uStack00000004 = 0x408a7a;
  FUN_00403198((int *)(unaff_EBP + -0x18),2);
  uStack00000004 = 0x408a87;
  FUN_00403198((int *)(unaff_EBP + -0xc),3);
  return;
}


