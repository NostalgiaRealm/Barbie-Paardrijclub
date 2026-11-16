
/* ==== USER32.DLL::UpdateWindow @ 004065c0 ==== 
 * signature: BOOL __stdcall UpdateWindow(HWND hWnd)
 * body: 004065c0-004065c5
 * thunk to: USER32.DLL::UpdateWindow
 */

BOOL __stdcall UpdateWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004065c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = UpdateWindow(hWnd);
  return BVar1;
}


