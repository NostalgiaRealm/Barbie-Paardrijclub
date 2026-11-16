
/* ==== KERNEL32.DLL::GetEnvironmentVariableA @ 00405d58 ==== 
 * signature: DWORD __stdcall GetEnvironmentVariableA(LPCSTR lpName, LPSTR lpBuffer, DWORD nSize)
 * body: 00405d58-00405d5d
 * thunk to: KERNEL32.DLL::GetEnvironmentVariableA
 */

DWORD __stdcall GetEnvironmentVariableA(LPCSTR lpName,LPSTR lpBuffer,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405d58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetEnvironmentVariableA(lpName,lpBuffer,nSize);
  return DVar1;
}


