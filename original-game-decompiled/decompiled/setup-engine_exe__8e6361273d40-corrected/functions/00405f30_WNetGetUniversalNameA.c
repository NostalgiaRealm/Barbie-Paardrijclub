
/* ==== MPR.DLL::WNetGetUniversalNameA @ 00405f30 ==== 
 * signature: DWORD __stdcall WNetGetUniversalNameA(LPCSTR lpLocalPath, DWORD dwInfoLevel, LPVOID lpBuffer, LPDWORD lpBufferSize)
 * body: 00405f30-00405f35
 * thunk to: MPR.DLL::WNetGetUniversalNameA
 */

DWORD __stdcall
WNetGetUniversalNameA(LPCSTR lpLocalPath,DWORD dwInfoLevel,LPVOID lpBuffer,LPDWORD lpBufferSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405f30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = WNetGetUniversalNameA(lpLocalPath,dwInfoLevel,lpBuffer,lpBufferSize);
  return DVar1;
}


