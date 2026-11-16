
/* ==== Unwind@007ecc18 @ 007ecc18 ==== 
 * signature: undefined __stdcall Unwind@007ecc18(void)
 * body: 007ecc18-007ecc3e
 */

void Unwind_007ecc18(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x10) + 0x6c;
  }
  FUN_00467230(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}


