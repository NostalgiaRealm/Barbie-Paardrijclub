
/* ==== ImportThunk_00404d8c @ 00404d8c ==== 
 * signature: LRESULT __stdcall ImportThunk_00404d8c(HWND hDlg, int nIDDlgItem, UINT Msg, WPARAM wParam, LPARAM lParam)
 * body: 00404d8c-00404d91
 * thunk to: USER32.DLL::SendDlgItemMessageA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f32c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f32c */

LRESULT __stdcall
ImportThunk_00404d8c(HWND hDlg,int nIDDlgItem,UINT Msg,WPARAM wParam,LPARAM lParam)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = SendDlgItemMessageA(hDlg,nIDDlgItem,Msg,wParam,lParam);
  return LVar1;
}


