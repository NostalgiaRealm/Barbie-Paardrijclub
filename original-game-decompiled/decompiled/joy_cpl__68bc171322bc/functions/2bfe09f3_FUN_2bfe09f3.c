
/* ==== FUN_2bfe09f3 @ 2bfe09f3 ==== 
 * signature: undefined4 * __stdcall FUN_2bfe09f3(void)
 * body: 2bfe09f3-2bfe0a42
 */

undefined4 * FUN_2bfe09f3(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfe30e4;
  extraout_ECX[2] = 0;
  extraout_ECX[3] = 0;
  *extraout_ECX = &PTR_FUN_2bfe341c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  extraout_ECX[3] = 0x54;
  extraout_ECX[10] = FUN_2bfdeb27;
  *unaff_FS_OFFSET = uVar1;
  return extraout_ECX;
}


