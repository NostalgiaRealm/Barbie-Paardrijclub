
/* ==== CRT_retained_x87_5445ec3f @ 5445ec3f ==== 
 * signature: undefined CRT_retained_x87_5445ec3f(void)
 * body: 5445ec3f-5445ec50
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg8x_dll__60f57a34d740/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg8x_dll__60f57a34d740/small-gap-evidence.json; Retained x87 helper
   entry within the independently identified CRT arithmetic block. Complete original gap decodes to
   bounded x87/control instructions; inferred entry retained even without a known caller. */

unkbyte10 CRT_retained_x87_5445ec3f(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_54472e70;
  *(undefined1 *)(unaff_EBP + -0x90) = 3;
  return Var1;
}


