
/* ==== ImportThunk_00404cfc @ 00404cfc ==== 
 * signature: HWND __stdcall ImportThunk_00404cfc(HWND hDlg, int nIDDlgItem)
 * body: 00404cfc-00404d01
 * thunk to: USER32.DLL::GetDlgItem
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f374
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f374 */

HWND __stdcall ImportThunk_00404cfc(HWND hDlg,int nIDDlgItem)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404cfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDlgItem(hDlg,nIDDlgItem);
  return pHVar1;
}


