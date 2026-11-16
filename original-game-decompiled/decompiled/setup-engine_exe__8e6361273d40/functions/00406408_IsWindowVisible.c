
/* ==== USER32.DLL::IsWindowVisible @ 00406408 ==== 
 * signature: BOOL __stdcall IsWindowVisible(HWND hWnd)
 * body: 00406408-0040640d
 * thunk to: USER32.DLL::IsWindowVisible
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004805ac
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004805ac */

BOOL __stdcall IsWindowVisible(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406408. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsWindowVisible(hWnd);
  return BVar1;
}


