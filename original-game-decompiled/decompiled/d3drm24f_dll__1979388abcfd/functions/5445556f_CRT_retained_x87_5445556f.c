
/* ==== CRT_retained_x87_5445556f @ 5445556f ==== 
 * signature: undefined CRT_retained_x87_5445556f(void)
 * body: 5445556f-54455580
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm24f_dll__1979388abcfd/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm24f_dll__1979388abcfd/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

unkbyte10 CRT_retained_x87_5445556f(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_5445dd60;
  *(undefined1 *)(unaff_EBP + -0x90) = 3;
  return Var1;
}


