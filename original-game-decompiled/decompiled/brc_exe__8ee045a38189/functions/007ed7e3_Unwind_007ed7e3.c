
/* ==== Unwind@007ed7e3 @ 007ed7e3 ==== 
 * signature: undefined __stdcall Unwind@007ed7e3(void)
 * body: 007ed7e3-007ed810
 */

void Unwind_007ed7e3(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x14) == 0x24) {
    *(undefined4 *)(unaff_EBP + -0x24) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x14) + 0x9414;
  }
  FUN_004a0690(*(undefined4 **)(unaff_EBP + -0x24));
  return;
}


