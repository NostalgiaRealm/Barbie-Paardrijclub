
/* ==== FUN_00462b7e @ 00462b7e ==== 
 * signature: undefined __register FUN_00462b7e(void)
 * body: 00462b7e-00462bde
 */

void FUN_00462b7e(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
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


