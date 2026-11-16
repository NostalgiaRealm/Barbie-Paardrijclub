
/* ==== ImportThunk_00404cec @ 00404cec ==== 
 * signature: int __stdcall ImportThunk_00404cec(HDC hDC, RECT * lprc, HBRUSH hbr)
 * body: 00404cec-00404cf1
 * thunk to: USER32.DLL::FillRect
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f37c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f37c */

int __stdcall ImportThunk_00404cec(HDC hDC,RECT *lprc,HBRUSH hbr)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404cec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = FillRect(hDC,lprc,hbr);
  return iVar1;
}


