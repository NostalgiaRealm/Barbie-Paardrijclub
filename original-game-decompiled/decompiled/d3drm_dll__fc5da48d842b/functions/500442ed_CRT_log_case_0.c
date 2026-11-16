
/* ==== CRT_log_case_0 @ 500442ed ==== 
 * signature: undefined CRT_log_case_0(void)
 * body: 500442ed-500442f7
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm_dll__fc5da48d842b/crt-descriptor-evidence.json; descriptor50050baa slot0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm_dll__fc5da48d842b/crt-descriptor-evidence.json;
   descriptor50050baa slot0 */

float10 __fastcall CRT_log_case_0(char param_1)

{
  int unaff_EBP;
  float10 fVar1;
  unkbyte10 in_ST0;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (float10)0.6931471805599453 * fVar1;
  }
  fVar1 = _DAT_50050ad0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}


