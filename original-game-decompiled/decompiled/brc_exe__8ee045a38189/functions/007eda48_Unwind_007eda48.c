
/* ==== Unwind@007eda48 @ 007eda48 ==== 
 * signature: undefined __stdcall Unwind@007eda48(void)
 * body: 007eda48-007eda6e
 */

void Unwind_007eda48(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x10) + 0x20;
  }
  FUN_0049e800(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}


