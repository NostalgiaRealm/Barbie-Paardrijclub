
/* ==== FUN_004213db @ 004213db ==== 
 * signature: undefined4 __stdcall FUN_004213db(void)
 * body: 004213db-0042141a
 */

undefined4 FUN_004213db(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00421425();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_0041baa4(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


