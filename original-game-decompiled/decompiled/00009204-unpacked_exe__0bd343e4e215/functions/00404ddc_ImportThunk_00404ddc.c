
/* ==== ImportThunk_00404ddc @ 00404ddc ==== 
 * signature: BOOL __stdcall ImportThunk_00404ddc(HWND hWnd, int nCmdShow)
 * body: 00404ddc-00404de1
 * thunk to: USER32.DLL::ShowWindow
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f304
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f304 */

BOOL __stdcall ImportThunk_00404ddc(HWND hWnd,int nCmdShow)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404ddc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ShowWindow(hWnd,nCmdShow);
  return BVar1;
}


