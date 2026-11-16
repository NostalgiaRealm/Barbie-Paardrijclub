
/* ==== CRT_retained_x87_5445e638 @ 5445e638 ==== 
 * signature: undefined CRT_retained_x87_5445e638(void)
 * body: 5445e638-5445e649
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

unkbyte10 CRT_retained_x87_5445e638(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_54466e30;
  *(undefined1 *)(unaff_EBP + -0x90) = 2;
  return Var1;
}


