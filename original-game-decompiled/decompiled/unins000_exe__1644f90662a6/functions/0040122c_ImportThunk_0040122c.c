
/* ==== ImportThunk_0040122c @ 0040122c ==== 
 * signature: HRESULT __stdcall ImportThunk_0040122c(VARIANTARG * pvarg)
 * body: 0040122c-00401231
 * thunk to: OLEAUT32.DLL::VariantClear
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f198
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f198 */

HRESULT __stdcall ImportThunk_0040122c(VARIANTARG *pvarg)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040122c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantClear(pvarg);
  return HVar1;
}


