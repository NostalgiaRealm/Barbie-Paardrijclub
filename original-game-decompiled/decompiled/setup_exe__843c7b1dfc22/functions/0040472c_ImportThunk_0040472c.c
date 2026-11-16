
/* ==== ImportThunk_0040472c @ 0040472c ==== 
 * signature: UINT __stdcall ImportThunk_0040472c(LPSTR lpBuffer, UINT uSize)
 * body: 0040472c-00404731
 * thunk to: KERNEL32.DLL::GetWindowsDirectoryA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411178
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411178 */

UINT __stdcall ImportThunk_0040472c(LPSTR lpBuffer,UINT uSize)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040472c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetWindowsDirectoryA(lpBuffer,uSize);
  return UVar1;
}


