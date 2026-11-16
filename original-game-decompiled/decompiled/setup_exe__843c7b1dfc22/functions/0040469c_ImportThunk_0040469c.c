
/* ==== ImportThunk_0040469c @ 0040469c ==== 
 * signature: BOOL __stdcall ImportThunk_0040469c(LPCSTR lpFileName)
 * body: 0040469c-004046a1
 * thunk to: KERNEL32.DLL::DeleteFileA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111c0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111c0 */

BOOL __stdcall ImportThunk_0040469c(LPCSTR lpFileName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040469c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteFileA(lpFileName);
  return BVar1;
}


