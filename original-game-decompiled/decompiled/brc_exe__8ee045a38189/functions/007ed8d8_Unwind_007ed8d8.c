
/* ==== Unwind@007ed8d8 @ 007ed8d8 ==== 
 * signature: undefined __stdcall Unwind@007ed8d8(void)
 * body: 007ed8d8-007ed8f7
 */

void Unwind_007ed8d8(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x10) + 0x14;
  }
  FUN_0049dac0(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}


