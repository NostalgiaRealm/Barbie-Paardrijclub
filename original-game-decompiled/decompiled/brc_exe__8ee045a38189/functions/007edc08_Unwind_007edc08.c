
/* ==== Unwind@007edc08 @ 007edc08 ==== 
 * signature: undefined __stdcall Unwind@007edc08(void)
 * body: 007edc08-007edc2e
 */

void Unwind_007edc08(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x10) + 0x14;
  }
  FUN_004a1630(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}


