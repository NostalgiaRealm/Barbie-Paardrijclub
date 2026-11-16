
/* ==== FUN_00462b62 @ 00462b62 ==== 
 * signature: undefined __register FUN_00462b62(void)
 * body: 00462b62-00462b7d
 */

void FUN_00462b62(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *(undefined1 *)(unaff_EBP + -0x15d) = 0;
  FUN_00460b1c((undefined4 *)(unaff_EBP + -0x168));
  FUN_004031bc();
  FUN_00403210();
  SetFileTime(*(HANDLE *)(unaff_EBP + -0x14c),(FILETIME *)(unaff_EBP + -0x1ac),(FILETIME *)0x0,
              (FILETIME *)(unaff_EBP + -0x1ac));
  if ((*(char *)(*(int *)(unaff_EBP + -0x150) + 0x4e) == '\x01') && (DAT_0047ef20 == '\0')) {
    FUN_00461fac((undefined4 *)(unaff_EBP + -0x14c));
    *(undefined1 *)(unaff_EBP + -0x185) = 0;
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00462be6;
  uStack00000004 = 0x462bd9;
  FUN_00404e24((undefined *)(unaff_EBP + -0x14c));
  uStack00000004 = 0x462bde;
  FUN_00402710();
  return;
}


