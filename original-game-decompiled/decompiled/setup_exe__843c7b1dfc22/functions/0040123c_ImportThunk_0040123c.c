
/* ==== ImportThunk_0040123c @ 0040123c ==== 
 * signature: HRESULT __stdcall ImportThunk_0040123c(VARIANT * pvarDest, VARIANTARG * pvargSrc)
 * body: 0040123c-00401241
 * thunk to: OLEAUT32.DLL::VariantCopyInd
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411134
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411134 */

HRESULT __stdcall ImportThunk_0040123c(VARIANT *pvarDest,VARIANTARG *pvargSrc)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040123c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantCopyInd(pvarDest,pvargSrc);
  return HVar1;
}


