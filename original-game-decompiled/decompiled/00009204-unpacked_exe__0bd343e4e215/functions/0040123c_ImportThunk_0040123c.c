
/* ==== ImportThunk_0040123c @ 0040123c ==== 
 * signature: HRESULT __stdcall ImportThunk_0040123c(VARIANTARG * pvargDest, VARIANTARG * pvarSrc, LCID lcid, USHORT wFlags, VARTYPE vt)
 * body: 0040123c-00401241
 * thunk to: OLEAUT32.DLL::VariantChangeTypeEx
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f190
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f190 */

HRESULT __stdcall
ImportThunk_0040123c(VARIANTARG *pvargDest,VARIANTARG *pvarSrc,LCID lcid,USHORT wFlags,VARTYPE vt)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040123c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantChangeTypeEx(pvargDest,pvarSrc,lcid,wFlags,vt);
  return HVar1;
}


