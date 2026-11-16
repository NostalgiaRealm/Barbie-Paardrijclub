
/* ==== Unwind@007e9df8 @ 007e9df8 ==== 
 * signature: undefined __stdcall Unwind@007e9df8(void)
 * body: 007e9df8-007e9e1e
 */

void Unwind_007e9df8(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x10) + 0x10;
  }
  FUN_00426ba0(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}


