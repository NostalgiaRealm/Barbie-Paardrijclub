
/* ==== FUN_2bfaaee4 @ 2bfaaee4 ==== 
 * signature: undefined4 * __stdcall FUN_2bfaaee4(void)
 * body: 2bfaaee4-2bfaaf2c
 */

undefined4 * FUN_2bfaaee4(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfad54c;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bfad55c;
  extraout_ECX[4] = 0x18;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}


