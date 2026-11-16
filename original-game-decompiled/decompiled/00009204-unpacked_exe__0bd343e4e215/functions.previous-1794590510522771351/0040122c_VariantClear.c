
/* ==== OLEAUT32.DLL::VariantClear @ 0040122c ==== 
 * signature: HRESULT __stdcall VariantClear(VARIANTARG * pvarg)
 * body: 0040122c-00401231
 * thunk to: OLEAUT32.DLL::VariantClear
 */

HRESULT __stdcall VariantClear(VARIANTARG *pvarg)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040122c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantClear(pvarg);
  return HVar1;
}


