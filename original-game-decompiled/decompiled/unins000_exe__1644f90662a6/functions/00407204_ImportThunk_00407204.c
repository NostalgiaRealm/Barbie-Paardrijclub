
/* ==== ImportThunk_00407204 @ 00407204 ==== 
 * signature: HRESULT __stdcall ImportThunk_00407204(LPCOLESTR szFile, ITypeLib * * pptlib)
 * body: 00407204-00407209
 * thunk to: OLEAUT32.DLL::LoadTypeLib
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3d4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3d4 */

HRESULT __stdcall ImportThunk_00407204(LPCOLESTR szFile,ITypeLib **pptlib)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = LoadTypeLib(szFile,pptlib);
  return HVar1;
}


