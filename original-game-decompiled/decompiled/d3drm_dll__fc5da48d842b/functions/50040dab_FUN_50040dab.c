
/* ==== FUN_50040dab @ 50040dab ==== 
 * signature: undefined __stdcall FUN_50040dab(void)
 * body: 50040dab-50040dc5
 */

void FUN_50040dab(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)**(undefined4 **)(unaff_EBP + -0x14);
  __XcptFilter(*(ulong *)(unaff_EBP + -0x1c),*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}


