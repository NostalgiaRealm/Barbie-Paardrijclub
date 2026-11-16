
/* ==== ImportThunk_00401234 @ 00401234 ==== 
 * signature: HRESULT __stdcall ImportThunk_00401234(VARIANTARG * pvarg)
 * body: 00401234-00401239
 * thunk to: OLEAUT32.DLL::VariantClear
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411138
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411138 */

HRESULT __stdcall ImportThunk_00401234(VARIANTARG *pvarg)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401234. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantClear(pvarg);
  return HVar1;
}


