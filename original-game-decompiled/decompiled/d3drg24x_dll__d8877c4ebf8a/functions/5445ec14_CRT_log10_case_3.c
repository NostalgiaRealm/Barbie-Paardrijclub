
/* ==== CRT_log10_case_3 @ 5445ec14 ==== 
 * signature: undefined CRT_log10_case_3(void)
 * body: 5445ec14-5445ec18
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg24x_dll__d8877c4ebf8a/crt-descriptor-evidence.json; descriptor54468eba slot3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg24x_dll__d8877c4ebf8a/crt-descriptor-evidence.json;
   descriptor54468eba slot3 */

unkbyte10 __fastcall CRT_log10_case_3(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  unkbyte10 Var1;
  
  if (param_1 == '\0') {
    return in_ST0;
  }
  Var1 = _DAT_544694f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}


