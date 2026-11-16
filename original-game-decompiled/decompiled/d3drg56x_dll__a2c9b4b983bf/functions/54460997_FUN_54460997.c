
/* ==== FUN_54460997 @ 54460997 ==== 
 * signature: float10 __stdcall FUN_54460997(void)
 * body: 54460997-544609d5
 */

float10 FUN_54460997(void)

{
  float10 fVar1;
  int unaff_EBP;
  unkbyte10 in_ST0;
  float10 fVar2;
  float10 in_ST1;
  
  *(unkbyte10 *)(unaff_EBP + -0x9e) = in_ST0;
  fVar1 = *(float10 *)(unaff_EBP + -0x9e);
  fVar2 = fVar1;
  if ((*(byte *)(unaff_EBP + -0x97) & 0x40) != 0) {
    *(float10 *)(unaff_EBP + -0x9e) = in_ST1;
    fVar2 = *(float10 *)(unaff_EBP + -0x9e);
    in_ST1 = fVar1;
    if ((*(byte *)(unaff_EBP + -0x97) & 0x40) != 0) {
      *(undefined1 *)(unaff_EBP + -0x90) = 7;
      goto LAB_544609d3;
    }
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 1;
LAB_544609d3:
  return fVar2 + in_ST1;
}


