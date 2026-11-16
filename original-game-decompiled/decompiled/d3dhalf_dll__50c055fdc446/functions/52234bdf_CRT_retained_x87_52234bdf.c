
/* ==== CRT_retained_x87_52234bdf @ 52234bdf ==== 
 * signature: undefined CRT_retained_x87_52234bdf(void)
 * body: 52234bdf-52234bf0
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/small-gap-evidence.json; Retained x87 helper
   entry within the independently identified CRT arithmetic block. Complete original gap decodes to
   bounded x87/control instructions; inferred entry retained even without a known caller. */

unkbyte10 CRT_retained_x87_52234bdf(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_5223cfd0;
  *(undefined1 *)(unaff_EBP + -0x90) = 3;
  return Var1;
}


