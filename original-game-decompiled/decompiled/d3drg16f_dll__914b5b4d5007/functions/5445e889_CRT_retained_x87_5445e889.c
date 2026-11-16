
/* ==== CRT_retained_x87_5445e889 @ 5445e889 ==== 
 * signature: undefined CRT_retained_x87_5445e889(void)
 * body: 5445e889-5445e88f
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg16f_dll__914b5b4d5007/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg16f_dll__914b5b4d5007/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

unkbyte10 CRT_retained_x87_5445e889(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_544734f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}


