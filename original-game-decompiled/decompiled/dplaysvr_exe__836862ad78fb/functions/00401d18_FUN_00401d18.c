
/* ==== FUN_00401d18 @ 00401d18 ==== 
 * signature: undefined __stdcall FUN_00401d18(void)
 * body: 00401d18-00401d32
 */

void FUN_00401d18(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)**(undefined4 **)(unaff_EBP + -0x14);
  __XcptFilter(*(ulong *)(unaff_EBP + -0x20),*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}


