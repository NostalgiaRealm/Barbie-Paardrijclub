
/* ==== ImportThunk_004046c4 @ 004046c4 ==== 
 * signature: DWORD __stdcall ImportThunk_004046c4(LPCSTR lpName, LPSTR lpBuffer, DWORD nSize)
 * body: 004046c4-004046c9
 * thunk to: KERNEL32.DLL::GetEnvironmentVariableA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111ac
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111ac */

DWORD __stdcall ImportThunk_004046c4(LPCSTR lpName,LPSTR lpBuffer,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetEnvironmentVariableA(lpName,lpBuffer,nSize);
  return DVar1;
}


