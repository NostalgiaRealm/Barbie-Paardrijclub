
/* ==== FUN_2bfaadee @ 2bfaadee ==== 
 * signature: undefined4 __stdcall FUN_2bfaadee(void)
 * body: 2bfaadee-2bfaae3f
 */

undefined4 FUN_2bfaadee(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_2bfaae40();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_2bfaae4e();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfaae66();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


