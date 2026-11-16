
/* ==== CRT_retained_x87_5445ebbf @ 5445ebbf ==== 
 * signature: undefined CRT_retained_x87_5445ebbf(void)
 * body: 5445ebbf-5445ebd0
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg24f_dll__3971345f988a/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg24f_dll__3971345f988a/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

unkbyte10 CRT_retained_x87_5445ebbf(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_54467e30;
  *(undefined1 *)(unaff_EBP + -0x90) = 3;
  return Var1;
}


