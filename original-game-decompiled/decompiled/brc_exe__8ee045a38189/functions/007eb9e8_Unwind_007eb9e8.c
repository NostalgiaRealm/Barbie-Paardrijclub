
/* ==== Unwind@007eb9e8 @ 007eb9e8 ==== 
 * signature: undefined __stdcall Unwind@007eb9e8(void)
 * body: 007eb9e8-007eba0e
 */

void Unwind_007eb9e8(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x18) == 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x18) + 0x20;
  }
  FUN_0045bf00(*(undefined4 **)(unaff_EBP + -0x20));
  return;
}


