
/* ==== OLEAUT32.DLL::LoadTypeLib @ 00407204 ==== 
 * signature: HRESULT __stdcall LoadTypeLib(LPCOLESTR szFile, ITypeLib * * pptlib)
 * body: 00407204-00407209
 * thunk to: OLEAUT32.DLL::LoadTypeLib
 */

HRESULT __stdcall LoadTypeLib(LPCOLESTR szFile,ITypeLib **pptlib)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = LoadTypeLib(szFile,pptlib);
  return HVar1;
}


