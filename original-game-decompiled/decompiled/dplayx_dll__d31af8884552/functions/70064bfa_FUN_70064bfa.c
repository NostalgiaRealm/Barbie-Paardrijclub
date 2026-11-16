
/* ==== FUN_70064bfa @ 70064bfa ==== 
 * signature: undefined4 __stdcall FUN_70064bfa(void)
 * body: 70064bfa-70064c1b
 */

undefined4 FUN_70064bfa(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


