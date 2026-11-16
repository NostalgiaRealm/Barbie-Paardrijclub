
/* ==== CRT_log10_case_0 @ 5445e679 ==== 
 * signature: undefined CRT_log10_case_0(void)
 * body: 5445e679-5445e67c
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json; descriptor54466eba slot0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json;
   descriptor54466eba slot0 */

float10 __fastcall CRT_log10_case_0(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  float10 fVar1;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (float10)0.3010299956639812 * fVar1;
  }
  fVar1 = _DAT_544674f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}


