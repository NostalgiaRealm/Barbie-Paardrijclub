
/* ==== ImportThunk_00404c54 @ 00404c54 ==== 
 * signature: BOOL __stdcall ImportThunk_00404c54(LPCSTR lpFileName)
 * body: 00404c54-00404c59
 * thunk to: GDI32.DLL::RemoveFontResourceA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2d4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2d4 */

BOOL __stdcall ImportThunk_00404c54(LPCSTR lpFileName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RemoveFontResourceA(lpFileName);
  return BVar1;
}


