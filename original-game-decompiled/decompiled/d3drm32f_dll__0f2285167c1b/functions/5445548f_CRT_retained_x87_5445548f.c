
/* ==== CRT_retained_x87_5445548f @ 5445548f ==== 
 * signature: undefined CRT_retained_x87_5445548f(void)
 * body: 5445548f-544554a0
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm32f_dll__0f2285167c1b/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm32f_dll__0f2285167c1b/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

unkbyte10 CRT_retained_x87_5445548f(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_5445dd60;
  *(undefined1 *)(unaff_EBP + -0x90) = 3;
  return Var1;
}


