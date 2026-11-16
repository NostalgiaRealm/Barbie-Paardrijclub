
/* ==== CRT_pow_case_4 @ 5445eb4d ==== 
 * signature: undefined CRT_pow_case_4(void)
 * body: 5445eb4d-5445eb81
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg24f_dll__3971345f988a/crt-descriptor-evidence.json; descriptor54467e6a slot4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg24f_dll__3971345f988a/crt-descriptor-evidence.json;
   descriptor54467e6a slot4 */

float10 CRT_pow_case_4(void)

{
  int iVar1;
  char extraout_CL;
  char extraout_CH;
  int unaff_EBP;
  float10 fVar2;
  
  iVar1 = FUN_5445ec21();
  if (extraout_CL == '\0') {
    fVar2 = (float10)0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -fVar2;
    }
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 2;
    fVar2 = _DAT_54467e30;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -_DAT_54467e30;
    }
  }
  return fVar2;
}


