
/* ==== GDI32.DLL::RestoreDC @ 004060c8 ==== 
 * signature: BOOL __stdcall RestoreDC(HDC hdc, int nSavedDC)
 * body: 004060c8-004060cd
 * thunk to: GDI32.DLL::RestoreDC
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480400
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480400 */

BOOL __stdcall RestoreDC(HDC hdc,int nSavedDC)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004060c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RestoreDC(hdc,nSavedDC);
  return BVar1;
}


