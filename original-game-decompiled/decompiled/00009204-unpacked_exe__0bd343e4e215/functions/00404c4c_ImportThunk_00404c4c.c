
/* ==== ImportThunk_00404c4c @ 00404c4c ==== 
 * signature: BOOL __stdcall ImportThunk_00404c4c(HDC hdc, LPCSTR lpString, int c, LPSIZE psizl)
 * body: 00404c4c-00404c51
 * thunk to: GDI32.DLL::GetTextExtentPoint32A
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2d8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2d8 */

BOOL __stdcall ImportThunk_00404c4c(HDC hdc,LPCSTR lpString,int c,LPSIZE psizl)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetTextExtentPoint32A(hdc,lpString,c,psizl);
  return BVar1;
}


