
/* ==== FUN_00402d08 @ 00402d08 ==== 
 * signature: undefined __stdcall FUN_00402d08(void)
 * body: 00402d08-00402d22
 */

void FUN_00402d08(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)**(undefined4 **)(unaff_EBP + -0x14);
  __XcptFilter(*(ulong *)(unaff_EBP + -0x20),*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}


