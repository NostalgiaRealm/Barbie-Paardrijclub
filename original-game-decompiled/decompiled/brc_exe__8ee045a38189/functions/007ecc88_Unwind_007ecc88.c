
/* ==== Unwind@007ecc88 @ 007ecc88 ==== 
 * signature: undefined __stdcall Unwind@007ecc88(void)
 * body: 007ecc88-007eccaa
 */

void Unwind_007ecc88(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x10) + 0x10;
  }
  FUN_0045dc00(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}


