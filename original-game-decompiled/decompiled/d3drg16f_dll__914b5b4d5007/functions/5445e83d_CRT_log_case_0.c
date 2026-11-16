
/* ==== CRT_log_case_0 @ 5445e83d ==== 
 * signature: undefined CRT_log_case_0(void)
 * body: 5445e83d-5445e847
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg16f_dll__914b5b4d5007/crt-descriptor-evidence.json; descriptor54472eda slot0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg16f_dll__914b5b4d5007/crt-descriptor-evidence.json;
   descriptor54472eda slot0 */

float10 __fastcall CRT_log_case_0(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  float10 fVar1;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (float10)0.6931471805599453 * fVar1;
  }
  fVar1 = _DAT_544734f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}


