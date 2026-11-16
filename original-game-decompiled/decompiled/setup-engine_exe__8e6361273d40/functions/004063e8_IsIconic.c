
/* ==== USER32.DLL::IsIconic @ 004063e8 ==== 
 * signature: BOOL __stdcall IsIconic(HWND hWnd)
 * body: 004063e8-004063ed
 * thunk to: USER32.DLL::IsIconic
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004805bc
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004805bc */

BOOL __stdcall IsIconic(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004063e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsIconic(hWnd);
  return BVar1;
}


