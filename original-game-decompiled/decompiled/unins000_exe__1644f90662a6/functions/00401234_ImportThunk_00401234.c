
/* ==== ImportThunk_00401234 @ 00401234 ==== 
 * signature: HRESULT __stdcall ImportThunk_00401234(VARIANT * pvarDest, VARIANTARG * pvargSrc)
 * body: 00401234-00401239
 * thunk to: OLEAUT32.DLL::VariantCopyInd
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f194
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f194 */

HRESULT __stdcall ImportThunk_00401234(VARIANT *pvarDest,VARIANTARG *pvargSrc)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401234. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantCopyInd(pvarDest,pvargSrc);
  return HVar1;
}


