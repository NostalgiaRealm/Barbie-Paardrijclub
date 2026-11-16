
/* ==== FUN_00403668 @ 00403668 ==== 
 * signature: undefined __stdcall FUN_00403668(void)
 * body: 00403668-00403682
 */

void FUN_00403668(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)**(undefined4 **)(unaff_EBP + -0x14);
  __XcptFilter(*(ulong *)(unaff_EBP + -0x20),*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}


