
/* ==== Unwind@007ecb51 @ 007ecb51 ==== 
 * signature: undefined __stdcall Unwind@007ecb51(void)
 * body: 007ecb51-007ecb79
 */

void Unwind_007ecb51(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x18) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x10) + 0xd4;
  }
  FUN_0045bf00(*(undefined4 **)(unaff_EBP + -0x18));
  return;
}


