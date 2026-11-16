
/* ==== FUN_007df682 @ 007df682 ==== 
 * signature: undefined __stdcall FUN_007df682(void)
 * body: 007df682-007df689
 */

void FUN_007df682(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 8);
  *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_00861560 = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_00861564 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (*(int *)(unaff_EBP + -0x2c) != 0)))) {
    __abnormal_termination();
    FUN_007df8be((int)piVar1);
  }
  return;
}


