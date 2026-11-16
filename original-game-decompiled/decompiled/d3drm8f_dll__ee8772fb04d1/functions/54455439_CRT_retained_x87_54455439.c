
/* ==== CRT_retained_x87_54455439 @ 54455439 ==== 
 * signature: undefined CRT_retained_x87_54455439(void)
 * body: 54455439-5445543f
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm8f_dll__ee8772fb04d1/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm8f_dll__ee8772fb04d1/small-gap-evidence.json; Retained x87 helper
   entry within the independently identified CRT arithmetic block. Complete original gap decodes to
   bounded x87/control instructions; inferred entry retained even without a known caller. */

unkbyte10 CRT_retained_x87_54455439(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_5449b250;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}


