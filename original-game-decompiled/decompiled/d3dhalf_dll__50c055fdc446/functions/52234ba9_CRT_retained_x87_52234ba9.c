
/* ==== CRT_retained_x87_52234ba9 @ 52234ba9 ==== 
 * signature: undefined CRT_retained_x87_52234ba9(void)
 * body: 52234ba9-52234baf
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/small-gap-evidence.json; Retained x87 helper
   entry within the independently identified CRT arithmetic block. Complete original gap decodes to
   bounded x87/control instructions; inferred entry retained even without a known caller. */

unkbyte10 CRT_retained_x87_52234ba9(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_5223d4c0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}


