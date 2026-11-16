
/* ==== CRT_retained_x87_54455459 @ 54455459 ==== 
 * signature: undefined CRT_retained_x87_54455459(void)
 * body: 54455459-5445545f
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm32f_dll__0f2285167c1b/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm32f_dll__0f2285167c1b/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

unkbyte10 CRT_retained_x87_54455459(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_5445e250;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}


