
/* ==== Unwind@007edd68 @ 007edd68 ==== 
 * signature: undefined __stdcall Unwind@007edd68(void)
 * body: 007edd68-007edd87
 */

void Unwind_007edd68(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x14) == 0) {
    *(undefined4 *)(unaff_EBP + -0x18) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x14) + 0x10;
  }
  FUN_004604b0(*(int **)(unaff_EBP + -0x18));
  return;
}


