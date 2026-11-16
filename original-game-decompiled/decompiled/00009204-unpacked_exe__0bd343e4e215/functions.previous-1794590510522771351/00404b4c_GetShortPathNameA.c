
/* ==== KERNEL32.DLL::GetShortPathNameA @ 00404b4c ==== 
 * signature: DWORD __stdcall GetShortPathNameA(LPCSTR lpszLongPath, LPSTR lpszShortPath, DWORD cchBuffer)
 * body: 00404b4c-00404b51
 * thunk to: KERNEL32.DLL::GetShortPathNameA
 */

DWORD __stdcall GetShortPathNameA(LPCSTR lpszLongPath,LPSTR lpszShortPath,DWORD cchBuffer)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetShortPathNameA(lpszLongPath,lpszShortPath,cchBuffer);
  return DVar1;
}


