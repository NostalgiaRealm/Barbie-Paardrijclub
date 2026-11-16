
/* ==== Unwind@007e9908 @ 007e9908 ==== 
 * signature: undefined __stdcall Unwind@007e9908(void)
 * body: 007e9908-007e992e
 */

void Unwind_007e9908(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x38) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x38) = *(int *)(unaff_EBP + -0x10) + 0xc;
  }
  FUN_00405a60(*(undefined4 **)(unaff_EBP + -0x38));
  return;
}


