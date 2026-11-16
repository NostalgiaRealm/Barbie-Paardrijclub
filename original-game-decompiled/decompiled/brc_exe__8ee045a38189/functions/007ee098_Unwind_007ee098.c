
/* ==== Unwind@007ee098 @ 007ee098 ==== 
 * signature: undefined __stdcall Unwind@007ee098(void)
 * body: 007ee098-007ee0ba
 */

void Unwind_007ee098(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x10) + 0xc;
  }
  FUN_0045bf00(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}


