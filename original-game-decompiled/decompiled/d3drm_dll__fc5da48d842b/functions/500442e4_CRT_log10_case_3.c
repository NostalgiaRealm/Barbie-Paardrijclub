
/* ==== CRT_log10_case_3 @ 500442e4 ==== 
 * signature: undefined CRT_log10_case_3(void)
 * body: 500442e4-500442e8
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm_dll__fc5da48d842b/crt-descriptor-evidence.json; descriptor50050b8a slot3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm_dll__fc5da48d842b/crt-descriptor-evidence.json;
   descriptor50050b8a slot3 */

unkbyte10 __fastcall CRT_log10_case_3(char param_1)

{
  int unaff_EBP;
  unkbyte10 Var1;
  unkbyte10 in_ST0;
  
  if (param_1 == '\0') {
    return in_ST0;
  }
  Var1 = _DAT_50050ad0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}


