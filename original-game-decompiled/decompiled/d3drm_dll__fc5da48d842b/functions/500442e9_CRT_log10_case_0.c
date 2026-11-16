
/* ==== CRT_log10_case_0 @ 500442e9 ==== 
 * signature: undefined CRT_log10_case_0(void)
 * body: 500442e9-500442ec
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm_dll__fc5da48d842b/crt-descriptor-evidence.json; descriptor50050b8a slot0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm_dll__fc5da48d842b/crt-descriptor-evidence.json;
   descriptor50050b8a slot0 */

float10 __fastcall CRT_log10_case_0(char param_1)

{
  int unaff_EBP;
  float10 fVar1;
  unkbyte10 in_ST0;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (float10)0.3010299956639812 * fVar1;
  }
  fVar1 = _DAT_50050ad0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}


