
/* ==== ImportThunk_00404dcc @ 00404dcc ==== 
 * signature: BOOL __stdcall ImportThunk_00404dcc(HWND hWnd, HWND hWndInsertAfter, int X, int Y, int cx, int cy, UINT uFlags)
 * body: 00404dcc-00404dd1
 * thunk to: USER32.DLL::SetWindowPos
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f30c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f30c */

BOOL __stdcall
ImportThunk_00404dcc(HWND hWnd,HWND hWndInsertAfter,int X,int Y,int cx,int cy,UINT uFlags)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404dcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetWindowPos(hWnd,hWndInsertAfter,X,Y,cx,cy,uFlags);
  return BVar1;
}


