
/* ==== FUN_2bfa1a4a @ 2bfa1a4a ==== 
 * signature: undefined __stdcall FUN_2bfa1a4a(void)
 * body: 2bfa1a4a-2bfa1a78
 */

void FUN_2bfa1a4a(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *extraout_ECX = &PTR_FUN_2bfad504;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfa1a83();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


