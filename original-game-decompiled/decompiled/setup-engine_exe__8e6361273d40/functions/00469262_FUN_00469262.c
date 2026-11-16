
/* ==== FUN_00469262 @ 00469262 ==== 
 * signature: undefined __register FUN_00469262(void)
 * body: 00469262-00469358
 */

void FUN_00469262(void)

{
  char cVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  cVar1 = FUN_00460908(*(char **)(unaff_EBP + -4),(undefined4 *)(unaff_EBP + -0x18));
  if (cVar1 == '\0') {
    FUN_00468958(0x46939c);
  }
  cVar1 = FUN_00460908((char *)(DelphiKnownData_00469367 + 0x6d),(undefined4 *)(unaff_EBP + -0x10));
  if (((cVar1 != '\0') &&
      ((*(int *)(unaff_EBP + -0x18) < *(int *)(unaff_EBP + -0x10) ||
       ((*(int *)(unaff_EBP + -0x10) == *(int *)(unaff_EBP + -0x18) &&
        (*(int *)(unaff_EBP + -0x14) < *(int *)(unaff_EBP + -0xc))))))) ||
     ((*(int *)(unaff_EBP + -0x10) == *(int *)(unaff_EBP + -0x18) &&
      (*(int *)(unaff_EBP + -0xc) == *(int *)(unaff_EBP + -0x14))))) {
    FUN_00403518((int *)(unaff_EBP + -4),0x4693d4);
  }
  DAT_0047f1f0 = FUN_0042e2c0(DelphiKnownData_00469367 + 0x85,0x8000);
  DAT_0047f1ec = (HMODULE)FUN_0042e2c0(*(undefined **)(unaff_EBP + -4),0x8000);
  if (DAT_0047f1ec == (HMODULE)0x0) {
    *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -4);
    *(undefined1 *)(unaff_EBP + -0x20) = 0xb;
    FUN_00407fa0(DelphiKnownData_00469367 + 0x99,unaff_EBP + -0x24,0,(int *)(unaff_EBP + -0x1c));
    FUN_00468958(*(undefined4 *)(unaff_EBP + -0x1c));
  }
  DAT_0047f1f4 = GetProcAddress(DAT_0047f1ec,(LPCSTR)(DelphiKnownData_00469367 + 0xb1));
  if (DAT_0047f1f4 == (FARPROC)0x0) {
    FUN_00468958(0x469434);
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00469360;
  uStack00000004 = 0x469350;
  FUN_00403484((int *)(unaff_EBP + -0x1c));
  uStack00000004 = 0x469358;
  FUN_00403484((int *)(unaff_EBP + -4));
  return;
}


