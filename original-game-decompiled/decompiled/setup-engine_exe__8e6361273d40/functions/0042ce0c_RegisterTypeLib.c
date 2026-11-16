
/* ==== OLEAUT32.DLL::RegisterTypeLib @ 0042ce0c ==== 
 * signature: HRESULT __stdcall RegisterTypeLib(ITypeLib * ptlib, LPCOLESTR szFullPath, LPCOLESTR szHelpDir)
 * body: 0042ce0c-0042ce11
 * thunk to: OLEAUT32.DLL::RegisterTypeLib
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480760
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480760 */

HRESULT __stdcall RegisterTypeLib(ITypeLib *ptlib,LPCOLESTR szFullPath,LPCOLESTR szHelpDir)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042ce0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = RegisterTypeLib(ptlib,szFullPath,szHelpDir);
  return HVar1;
}


