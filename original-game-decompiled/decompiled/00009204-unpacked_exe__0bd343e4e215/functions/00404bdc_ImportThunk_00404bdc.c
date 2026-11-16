
/* ==== ImportThunk_00404bdc @ 00404bdc ==== 
 * signature: BOOL __stdcall ImportThunk_00404bdc(LPCSTR lpFileName, DWORD dwFileAttributes)
 * body: 00404bdc-00404be1
 * thunk to: KERNEL32.DLL::SetFileAttributesA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f20c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f20c */

BOOL __stdcall ImportThunk_00404bdc(LPCSTR lpFileName,DWORD dwFileAttributes)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetFileAttributesA(lpFileName,dwFileAttributes);
  return BVar1;
}


