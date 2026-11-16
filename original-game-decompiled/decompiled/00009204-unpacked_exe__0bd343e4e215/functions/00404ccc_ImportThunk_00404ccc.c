
/* ==== ImportThunk_00404ccc @ 00404ccc ==== 
 * signature: int __stdcall ImportThunk_00404ccc(HDC hdc, LPCSTR lpchText, int cchText, LPRECT lprc, UINT format)
 * body: 00404ccc-00404cd1
 * thunk to: USER32.DLL::DrawTextA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f38c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f38c */

int __stdcall ImportThunk_00404ccc(HDC hdc,LPCSTR lpchText,int cchText,LPRECT lprc,UINT format)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404ccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = DrawTextA(hdc,lpchText,cchText,lprc,format);
  return iVar1;
}


