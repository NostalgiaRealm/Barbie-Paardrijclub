
/* ==== CRT_log10_case_0 @ 5445eb39 ==== 
 * signature: undefined CRT_log10_case_0(void)
 * body: 5445eb39-5445eb3c
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg24f_dll__3971345f988a/crt-descriptor-evidence.json; descriptor54467eba slot0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg24f_dll__3971345f988a/crt-descriptor-evidence.json;
   descriptor54467eba slot0 */

float10 __fastcall CRT_log10_case_0(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  float10 fVar1;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (float10)0.3010299956639812 * fVar1;
  }
  fVar1 = _DAT_544684f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}


