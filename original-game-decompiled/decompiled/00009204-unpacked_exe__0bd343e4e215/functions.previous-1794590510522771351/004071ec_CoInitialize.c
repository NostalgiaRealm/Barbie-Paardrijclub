
/* ==== OLE32.DLL::CoInitialize @ 004071ec ==== 
 * signature: HRESULT __stdcall CoInitialize(LPVOID pvReserved)
 * body: 004071ec-004071f1
 * thunk to: OLE32.DLL::CoInitialize
 */

HRESULT __stdcall CoInitialize(LPVOID pvReserved)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004071ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = CoInitialize(pvReserved);
  return HVar1;
}


