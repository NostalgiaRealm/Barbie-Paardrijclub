
/* ==== FUN_60002c87 @ 60002c87 ==== 
 * signature: undefined4 __stdcall FUN_60002c87(void)
 * body: 60002c87-60002ca5
 */

undefined4 FUN_60002c87(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -0x1c) = 0x8877005a;
  **(undefined4 **)(unaff_EBP + 0xc) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar1;
}


