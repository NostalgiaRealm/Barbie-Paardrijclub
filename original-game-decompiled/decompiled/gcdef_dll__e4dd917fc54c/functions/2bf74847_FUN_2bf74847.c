
/* ==== FUN_2bf74847 @ 2bf74847 ==== 
 * signature: undefined4 * __stdcall FUN_2bf74847(void)
 * body: 2bf74847-2bf74896
 */

undefined4 * FUN_2bf74847(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bf76dbc;
  extraout_ECX[2] = 0;
  extraout_ECX[3] = 0;
  *extraout_ECX = &PTR_FUN_2bf76f34;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  extraout_ECX[3] = 0x54;
  extraout_ECX[10] = FUN_2bf72fe8;
  *unaff_FS_OFFSET = uVar1;
  return extraout_ECX;
}


