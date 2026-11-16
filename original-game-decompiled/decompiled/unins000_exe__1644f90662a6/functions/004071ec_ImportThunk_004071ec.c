
/* ==== ImportThunk_004071ec @ 004071ec ==== 
 * signature: HRESULT __stdcall ImportThunk_004071ec(LPVOID pvReserved)
 * body: 004071ec-004071f1
 * thunk to: OLE32.DLL::CoInitialize
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3cc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3cc */

HRESULT __stdcall ImportThunk_004071ec(LPVOID pvReserved)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004071ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = CoInitialize(pvReserved);
  return HVar1;
}


