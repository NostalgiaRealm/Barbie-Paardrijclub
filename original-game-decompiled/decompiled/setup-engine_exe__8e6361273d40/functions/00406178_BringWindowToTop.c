
/* ==== USER32.DLL::BringWindowToTop @ 00406178 ==== 
 * signature: BOOL __stdcall BringWindowToTop(HWND hWnd)
 * body: 00406178-0040617d
 * thunk to: USER32.DLL::BringWindowToTop
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004806e0
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004806e0 */

BOOL __stdcall BringWindowToTop(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406178. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = BringWindowToTop(hWnd);
  return BVar1;
}


