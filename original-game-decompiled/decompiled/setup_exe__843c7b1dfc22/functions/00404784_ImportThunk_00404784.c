
/* ==== ImportThunk_00404784 @ 00404784 ==== 
 * signature: BOOL __stdcall ImportThunk_00404784(HWND hWnd)
 * body: 00404784-00404789
 * thunk to: USER32.DLL::DestroyWindow
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111f8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111f8 */

BOOL __stdcall ImportThunk_00404784(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyWindow(hWnd);
  return BVar1;
}


