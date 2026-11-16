
/* ==== Unwind@007ec4c8 @ 007ec4c8 ==== 
 * signature: undefined __stdcall Unwind@007ec4c8(void)
 * body: 007ec4c8-007ec4ee
 */

void Unwind_007ec4c8(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x10) + 0xc;
  }
  FUN_0045c290(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}


