
/* ==== CRT_pow_case_4 @ 5445eabd ==== 
 * signature: undefined CRT_pow_case_4(void)
 * body: 5445eabd-5445eaf1
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg8f_dll__adbaa936be7b/crt-descriptor-evidence.json; descriptor54472eaa slot4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg8f_dll__adbaa936be7b/crt-descriptor-evidence.json;
   descriptor54472eaa slot4 */

float10 CRT_pow_case_4(void)

{
  int iVar1;
  char extraout_CL;
  char extraout_CH;
  int unaff_EBP;
  float10 fVar2;
  
  iVar1 = FUN_5445eb91();
  if (extraout_CL == '\0') {
    fVar2 = (float10)0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -fVar2;
    }
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 2;
    fVar2 = _DAT_54472e70;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -_DAT_54472e70;
    }
  }
  return fVar2;
}


