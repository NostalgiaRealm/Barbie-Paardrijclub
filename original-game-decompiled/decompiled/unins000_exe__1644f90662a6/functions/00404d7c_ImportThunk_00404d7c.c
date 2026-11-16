
/* ==== ImportThunk_00404d7c @ 00404d7c ==== 
 * signature: int __stdcall ImportThunk_00404d7c(HWND hWnd, HDC hDC)
 * body: 00404d7c-00404d81
 * thunk to: USER32.DLL::ReleaseDC
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f334
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f334 */

int __stdcall ImportThunk_00404d7c(HWND hWnd,HDC hDC)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ReleaseDC(hWnd,hDC);
  return iVar1;
}


