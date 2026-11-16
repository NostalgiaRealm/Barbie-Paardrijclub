
/* ==== KERNEL32.DLL::GetEnvironmentVariableA @ 00404af4 ==== 
 * signature: DWORD __stdcall GetEnvironmentVariableA(LPCSTR lpName, LPSTR lpBuffer, DWORD nSize)
 * body: 00404af4-00404af9
 * thunk to: KERNEL32.DLL::GetEnvironmentVariableA
 */

DWORD __stdcall GetEnvironmentVariableA(LPCSTR lpName,LPSTR lpBuffer,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404af4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetEnvironmentVariableA(lpName,lpBuffer,nSize);
  return DVar1;
}


