
/* ==== USER32.DLL::DestroyWindow @ 00404784 ==== 
 * signature: BOOL __stdcall DestroyWindow(HWND hWnd)
 * body: 00404784-00404789
 * thunk to: USER32.DLL::DestroyWindow
 */

BOOL __stdcall DestroyWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyWindow(hWnd);
  return BVar1;
}


