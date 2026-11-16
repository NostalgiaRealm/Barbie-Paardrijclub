
/* ==== CRT_pow_case_4 @ 500442fd ==== 
 * signature: undefined CRT_pow_case_4(void)
 * body: 500442fd-50044331
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm_dll__fc5da48d842b/crt-descriptor-evidence.json; descriptor50050b3a slot4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm_dll__fc5da48d842b/crt-descriptor-evidence.json;
   descriptor50050b3a slot4 */

float10 CRT_pow_case_4(void)

{
  int iVar1;
  char extraout_CL;
  char extraout_CH;
  int unaff_EBP;
  float10 fVar2;
  
  iVar1 = FUN_500443d1();
  if (extraout_CL == '\0') {
    fVar2 = (float10)0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -fVar2;
    }
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 2;
    fVar2 = _DAT_50050b00;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -_DAT_50050b00;
    }
  }
  return fVar2;
}


