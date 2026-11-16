
/* ==== USER32.DLL::BringWindowToTop @ 00406178 ==== 
 * signature: BOOL __stdcall BringWindowToTop(HWND hWnd)
 * body: 00406178-0040617d
 * thunk to: USER32.DLL::BringWindowToTop
 */

BOOL __stdcall BringWindowToTop(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406178. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = BringWindowToTop(hWnd);
  return BVar1;
}


