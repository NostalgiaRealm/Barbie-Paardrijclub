
/* ==== ImportThunk_00404d5c @ 00404d5c ==== 
 * signature: BOOL __stdcall ImportThunk_00404d5c(HWND hWnd, int X, int Y, int nWidth, int nHeight, BOOL bRepaint)
 * body: 00404d5c-00404d61
 * thunk to: USER32.DLL::MoveWindow
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f344
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f344 */

BOOL __stdcall ImportThunk_00404d5c(HWND hWnd,int X,int Y,int nWidth,int nHeight,BOOL bRepaint)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = MoveWindow(hWnd,X,Y,nWidth,nHeight,bRepaint);
  return BVar1;
}


