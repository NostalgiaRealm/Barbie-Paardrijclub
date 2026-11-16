
/* ==== ImportThunk_00404cd4 @ 00404cd4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404cd4(HWND hDlg, INT_PTR nResult)
 * body: 00404cd4-00404cd9
 * thunk to: USER32.DLL::EndDialog
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f388
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f388 */

BOOL __stdcall ImportThunk_00404cd4(HWND hDlg,INT_PTR nResult)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404cd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EndDialog(hDlg,nResult);
  return BVar1;
}


