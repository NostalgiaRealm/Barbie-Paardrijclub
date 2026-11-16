
/* ==== ImportThunk_00404cc4 @ 00404cc4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404cc4(HDC hDC, int X, int Y, HICON hIcon)
 * body: 00404cc4-00404cc9
 * thunk to: USER32.DLL::DrawIcon
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f390
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f390 */

BOOL __stdcall ImportThunk_00404cc4(HDC hDC,int X,int Y,HICON hIcon)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404cc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DrawIcon(hDC,X,Y,hIcon);
  return BVar1;
}


