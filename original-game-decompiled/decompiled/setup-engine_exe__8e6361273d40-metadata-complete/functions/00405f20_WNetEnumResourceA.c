
/* ==== MPR.DLL::WNetEnumResourceA @ 00405f20 ==== 
 * signature: DWORD __stdcall WNetEnumResourceA(HANDLE hEnum, LPDWORD lpcCount, LPVOID lpBuffer, LPDWORD lpBufferSize)
 * body: 00405f20-00405f25
 * thunk to: MPR.DLL::WNetEnumResourceA
 */

DWORD __stdcall
WNetEnumResourceA(HANDLE hEnum,LPDWORD lpcCount,LPVOID lpBuffer,LPDWORD lpBufferSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405f20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = WNetEnumResourceA(hEnum,lpcCount,lpBuffer,lpBufferSize);
  return DVar1;
}


