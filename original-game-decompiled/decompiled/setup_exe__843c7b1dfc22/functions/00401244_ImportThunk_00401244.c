
/* ==== ImportThunk_00401244 @ 00401244 ==== 
 * signature: HRESULT __stdcall ImportThunk_00401244(VARIANTARG * pvargDest, VARIANTARG * pvarSrc, LCID lcid, USHORT wFlags, VARTYPE vt)
 * body: 00401244-00401249
 * thunk to: OLEAUT32.DLL::VariantChangeTypeEx
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411130
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411130 */

HRESULT __stdcall
ImportThunk_00401244(VARIANTARG *pvargDest,VARIANTARG *pvarSrc,LCID lcid,USHORT wFlags,VARTYPE vt)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantChangeTypeEx(pvargDest,pvarSrc,lcid,wFlags,vt);
  return HVar1;
}


