
/* ==== CRT_exp_case_0 @ 5445ea91 ==== 
 * signature: undefined CRT_exp_case_0(void)
 * body: 5445ea91-5445ead5
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg24f_dll__3971345f988a/crt-descriptor-evidence.json; descriptor54467efa slot0
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg24f_dll__3971345f988a/crt-descriptor-evidence.json;
   descriptor54467efa slot0 */

float10 CRT_exp_case_0(void)

{
  char extraout_CH;
  char extraout_CH_00;
  char cVar1;
  byte extraout_DL;
  byte extraout_DL_00;
  byte bVar2;
  int unaff_EBP;
  float10 fVar3;
  float10 extraout_ST0;
  unkbyte10 extraout_ST1;
  unkbyte10 extraout_ST1_00;
  unkbyte10 Var4;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 0xfe;
  fVar3 = (float10)FUN_5445ebde();
  fVar3 = (float10)1 + fVar3;
  cVar1 = extraout_CH;
  bVar2 = extraout_DL;
  Var4 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_544677ac == 1) {
      FUN_5445cc71();
      cVar1 = extraout_CH_00;
      bVar2 = extraout_DL_00;
      fVar3 = extraout_ST0;
      Var4 = extraout_ST1_00;
    }
    else {
      fVar3 = (float10)1 / fVar3;
    }
  }
  if ((bVar2 & 0x40) == 0) {
    fVar3 = (float10)fscale(fVar3,Var4);
  }
  if (cVar1 != '\0') {
    fVar3 = -fVar3;
  }
  return fVar3;
}


