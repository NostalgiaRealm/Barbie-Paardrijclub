
/* ==== OLEAUT32.DLL::SafeArrayPutElement @ 00401300 ==== 
 * signature: HRESULT __stdcall SafeArrayPutElement(SAFEARRAY * psa, LONG * rgIndices, void * pv)
 * body: 00401300-00401305
 * thunk to: OLEAUT32.DLL::SafeArrayPutElement
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004801d4
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004801d4 */

HRESULT __stdcall SafeArrayPutElement(SAFEARRAY *psa,LONG *rgIndices,void *pv)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = SafeArrayPutElement(psa,rgIndices,pv);
  return HVar1;
}


