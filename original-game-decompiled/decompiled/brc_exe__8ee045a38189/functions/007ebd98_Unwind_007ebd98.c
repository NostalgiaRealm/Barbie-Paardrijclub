
/* ==== Unwind@007ebd98 @ 007ebd98 ==== 
 * signature: undefined __stdcall Unwind@007ebd98(void)
 * body: 007ebd98-007ebdc0
 */

void Unwind_007ebd98(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x10) + 0xd0;
  }
  FUN_0045c290(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}


