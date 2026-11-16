
/* ==== CRT_retained_x87_5445e9c9 @ 5445e9c9 ==== 
 * signature: undefined CRT_retained_x87_5445e9c9(void)
 * body: 5445e9c9-5445e9cf
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg55x_dll__b90d7b6ab6fe/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg55x_dll__b90d7b6ab6fe/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

unkbyte10 CRT_retained_x87_5445e9c9(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_544834f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}


