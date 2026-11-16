
/* ==== ImportThunk_00404da4 @ 00404da4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404da4(HWND hDlg, int nIDDlgItem, LPCSTR lpString)
 * body: 00404da4-00404da9
 * thunk to: USER32.DLL::SetDlgItemTextA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f320
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f320 */

BOOL __stdcall ImportThunk_00404da4(HWND hDlg,int nIDDlgItem,LPCSTR lpString)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404da4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetDlgItemTextA(hDlg,nIDDlgItem,lpString);
  return BVar1;
}


