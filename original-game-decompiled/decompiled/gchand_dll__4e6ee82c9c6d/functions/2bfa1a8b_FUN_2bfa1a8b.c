
/* ==== FUN_2bfa1a8b @ 2bfa1a8b ==== 
 * signature: undefined4 __stdcall FUN_2bfa1a8b(void)
 * body: 2bfa1a8b-2bfa1ad0
 */

undefined4 FUN_2bfa1a8b(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *extraout_ECX = &PTR_FUN_2bfad4e4;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfa1adb();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


