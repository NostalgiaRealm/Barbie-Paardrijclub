
/* ==== FUN_544553a6 @ 544553a6 ==== 
 * signature: undefined FUN_544553a6(void)
 * body: 544553a6-544553bd;544553c3-544553c7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_544553a6(void)

{
  int iVar1;
  char extraout_CH;
  char extraout_CH_00;
  char cVar2;
  byte extraout_DL;
  byte extraout_DL_00;
  byte bVar3;
  int unaff_EBP;
  float10 fVar4;
  float10 extraout_ST0;
  unkbyte10 extraout_ST1;
  unkbyte10 extraout_ST1_00;
  unkbyte10 Var5;
  float10 extraout_ST1_01;
  
  iVar1 = FUN_544554f1();
  if (iVar1 != 0) {
    log2(ABS(extraout_ST1_01));
    fVar4 = (float10)FUN_544554ae();
    fVar4 = (float10)1 + fVar4;
    cVar2 = extraout_CH;
    bVar3 = extraout_DL;
    Var5 = extraout_ST1;
    if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
      if (DAT_5445d6dc == 1) {
        FUN_544535a1();
        cVar2 = extraout_CH_00;
        bVar3 = extraout_DL_00;
        fVar4 = extraout_ST0;
        Var5 = extraout_ST1_00;
      }
      else {
        fVar4 = (float10)1 / fVar4;
      }
    }
    if ((bVar3 & 0x40) == 0) {
      fVar4 = (float10)fscale(fVar4,Var5);
    }
    if (cVar2 != '\0') {
      fVar4 = -fVar4;
    }
    return fVar4;
  }
  fVar4 = _DAT_5445e250;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar4;
}


