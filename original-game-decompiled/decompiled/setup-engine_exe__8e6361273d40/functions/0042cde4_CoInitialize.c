
/* ==== OLE32.DLL::CoInitialize @ 0042cde4 ==== 
 * signature: HRESULT __stdcall CoInitialize(LPVOID pvReserved)
 * body: 0042cde4-0042cde9
 * thunk to: OLE32.DLL::CoInitialize
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480758
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480758 */

HRESULT __stdcall CoInitialize(LPVOID pvReserved)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042cde4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = CoInitialize(pvReserved);
  return HVar1;
}


