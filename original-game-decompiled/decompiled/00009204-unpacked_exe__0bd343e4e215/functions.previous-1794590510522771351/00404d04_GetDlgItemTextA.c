
/* ==== USER32.DLL::GetDlgItemTextA @ 00404d04 ==== 
 * signature: UINT __stdcall GetDlgItemTextA(HWND hDlg, int nIDDlgItem, LPSTR lpString, int cchMax)
 * body: 00404d04-00404d09
 * thunk to: USER32.DLL::GetDlgItemTextA
 */

UINT __stdcall GetDlgItemTextA(HWND hDlg,int nIDDlgItem,LPSTR lpString,int cchMax)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetDlgItemTextA(hDlg,nIDDlgItem,lpString,cchMax);
  return UVar1;
}


