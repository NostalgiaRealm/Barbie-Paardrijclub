
/* ==== ImportThunk_00404b7c @ 00404b7c ==== 
 * signature: HMODULE __stdcall ImportThunk_00404b7c(LPCSTR lpLibFileName)
 * body: 00404b7c-00404b81
 * thunk to: KERNEL32.DLL::LoadLibraryA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f23c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f23c */

HMODULE __stdcall ImportThunk_00404b7c(LPCSTR lpLibFileName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = LoadLibraryA(lpLibFileName);
  return pHVar1;
}


