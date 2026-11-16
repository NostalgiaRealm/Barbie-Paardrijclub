
/* ==== CRT_retained_x87_5445ebd8 @ 5445ebd8 ==== 
 * signature: undefined CRT_retained_x87_5445ebd8(void)
 * body: 5445ebd8-5445ebe9
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg24x_dll__d8877c4ebf8a/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg24x_dll__d8877c4ebf8a/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

unkbyte10 CRT_retained_x87_5445ebd8(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_54468e30;
  *(undefined1 *)(unaff_EBP + -0x90) = 2;
  return Var1;
}


