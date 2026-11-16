
/* ==== Unwind@007ecb28 @ 007ecb28 ==== 
 * signature: undefined __stdcall Unwind@007ecb28(void)
 * body: 007ecb28-007ecb50
 */

void Unwind_007ecb28(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x10) + 200;
  }
  FUN_0045c5f0(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}


