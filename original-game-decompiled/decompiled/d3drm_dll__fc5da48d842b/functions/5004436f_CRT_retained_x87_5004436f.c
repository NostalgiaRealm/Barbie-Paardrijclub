
/* ==== CRT_retained_x87_5004436f @ 5004436f ==== 
 * signature: undefined CRT_retained_x87_5004436f(void)
 * body: 5004436f-50044380
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm_dll__fc5da48d842b/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm_dll__fc5da48d842b/small-gap-evidence.json; Retained x87 helper
   entry within the independently identified CRT arithmetic block. Complete original gap decodes to
   bounded x87/control instructions; inferred entry retained even without a known caller. */

unkbyte10 CRT_retained_x87_5004436f(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_50050b00;
  *(undefined1 *)(unaff_EBP + -0x90) = 3;
  return Var1;
}


