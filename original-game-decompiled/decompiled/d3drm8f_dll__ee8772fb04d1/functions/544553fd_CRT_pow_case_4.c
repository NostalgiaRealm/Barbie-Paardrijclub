
/* ==== CRT_pow_case_4 @ 544553fd ==== 
 * signature: undefined CRT_pow_case_4(void)
 * body: 544553fd-54455431
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm8f_dll__ee8772fb04d1/crt-descriptor-evidence.json; descriptor5449ad9a slot4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm8f_dll__ee8772fb04d1/crt-descriptor-evidence.json;
   descriptor5449ad9a slot4 */

float10 CRT_pow_case_4(void)

{
  int iVar1;
  char extraout_CL;
  char extraout_CH;
  int unaff_EBP;
  float10 fVar2;
  
  iVar1 = FUN_544554d1();
  if (extraout_CL == '\0') {
    fVar2 = (float10)0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -fVar2;
    }
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 2;
    fVar2 = _DAT_5449ad60;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -_DAT_5449ad60;
    }
  }
  return fVar2;
}


