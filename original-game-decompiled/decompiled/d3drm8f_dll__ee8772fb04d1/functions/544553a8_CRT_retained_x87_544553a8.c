
/* ==== CRT_retained_x87_544553a8 @ 544553a8 ==== 
 * signature: undefined CRT_retained_x87_544553a8(void)
 * body: 544553a8-544553b9
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm8f_dll__ee8772fb04d1/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm8f_dll__ee8772fb04d1/small-gap-evidence.json; Retained x87 helper
   entry within the independently identified CRT arithmetic block. Complete original gap decodes to
   bounded x87/control instructions; inferred entry retained even without a known caller. */

unkbyte10 CRT_retained_x87_544553a8(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_5449ad60;
  *(undefined1 *)(unaff_EBP + -0x90) = 2;
  return Var1;
}


