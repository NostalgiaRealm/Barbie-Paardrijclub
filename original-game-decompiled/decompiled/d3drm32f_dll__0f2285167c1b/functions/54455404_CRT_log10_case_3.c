
/* ==== CRT_log10_case_3 @ 54455404 ==== 
 * signature: undefined CRT_log10_case_3(void)
 * body: 54455404-54455408
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm32f_dll__0f2285167c1b/crt-descriptor-evidence.json; descriptor5445ddea slot3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm32f_dll__0f2285167c1b/crt-descriptor-evidence.json;
   descriptor5445ddea slot3 */

unkbyte10 __fastcall CRT_log10_case_3(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  unkbyte10 Var1;
  
  if (param_1 == '\0') {
    return in_ST0;
  }
  Var1 = _DAT_5445e250;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}


