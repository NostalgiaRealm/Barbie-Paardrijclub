
/* ==== FUN_007df68a @ 007df68a ==== 
 * signature: undefined __stdcall FUN_007df68a(void)
 * body: 007df68a-007df6cf
 */

void FUN_007df68a(void)

{
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_00861560 = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_00861564 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*unaff_EDI == -0x1f928c9d) && (unaff_EDI[4] == 3)) && (unaff_EDI[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == unaff_EBX && (*(int *)(unaff_EBP + -0x2c) != unaff_EBX)))) {
    __abnormal_termination();
    FUN_007df8be((int)unaff_EDI);
  }
  return;
}


