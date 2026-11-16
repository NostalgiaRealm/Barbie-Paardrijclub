
/* ==== FUN_00455271 @ 00455271 ==== 
 * signature: undefined __register FUN_00455271(void)
 * body: 00455271-004552d7
 */

void FUN_00455271(void)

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
    lpNewFileName = FUN_004037bc(unaff_ESI);
  }
  dwFlags = 5;
  lpExistingFileName = FUN_004037bc(unaff_EDI);
  BVar1 = MoveFileExA(lpExistingFileName,lpNewFileName,dwFlags);
  if (BVar1 == 0) {
    FUN_00454cec(0x455368);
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


