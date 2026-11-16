
/* ==== CRT_log_case_0 @ 5445e97d ==== 
 * signature: undefined CRT_log_case_0(void)
 * body: 5445e97d-5445e987
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg56x_dll__a2c9b4b983bf/crt-descriptor-evidence.json; descriptor54482eda slot0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg56x_dll__a2c9b4b983bf/crt-descriptor-evidence.json;
   descriptor54482eda slot0 */

float10 __fastcall CRT_log_case_0(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  float10 fVar1;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (float10)0.6931471805599453 * fVar1;
  }
  fVar1 = _DAT_544834f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}


