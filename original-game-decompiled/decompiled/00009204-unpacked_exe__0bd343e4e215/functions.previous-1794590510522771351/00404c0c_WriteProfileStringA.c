
/* ==== KERNEL32.DLL::WriteProfileStringA @ 00404c0c ==== 
 * signature: BOOL __stdcall WriteProfileStringA(LPCSTR lpAppName, LPCSTR lpKeyName, LPCSTR lpString)
 * body: 00404c0c-00404c11
 * thunk to: KERNEL32.DLL::WriteProfileStringA
 */

BOOL __stdcall WriteProfileStringA(LPCSTR lpAppName,LPCSTR lpKeyName,LPCSTR lpString)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WriteProfileStringA(lpAppName,lpKeyName,lpString);
  return BVar1;
}


