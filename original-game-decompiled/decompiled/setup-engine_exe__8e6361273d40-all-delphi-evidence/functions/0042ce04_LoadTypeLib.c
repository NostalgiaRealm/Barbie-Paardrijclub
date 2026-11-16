
/* ==== OLEAUT32.DLL::LoadTypeLib @ 0042ce04 ==== 
 * signature: HRESULT __stdcall LoadTypeLib(LPCOLESTR szFile, ITypeLib * * pptlib)
 * body: 0042ce04-0042ce09
 * thunk to: OLEAUT32.DLL::LoadTypeLib
 */

HRESULT __stdcall LoadTypeLib(LPCOLESTR szFile,ITypeLib **pptlib)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042ce04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = LoadTypeLib(szFile,pptlib);
  return HVar1;
}


