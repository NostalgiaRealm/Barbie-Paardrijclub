
/* ==== FUN_2bfaaf9b @ 2bfaaf9b ==== 
 * signature: undefined4 * __stdcall FUN_2bfaaf9b(void)
 * body: 2bfaaf9b-2bfaafea
 */

undefined4 * FUN_2bfaaf9b(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfad54c;
  extraout_ECX[2] = 0;
  extraout_ECX[3] = 0;
  *extraout_ECX = &PTR_FUN_2bfad564;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  extraout_ECX[3] = 0x54;
  extraout_ECX[10] = FUN_2bfa6878;
  *unaff_FS_OFFSET = uVar1;
  return extraout_ECX;
}


