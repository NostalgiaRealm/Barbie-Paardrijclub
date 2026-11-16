
/* ==== ImportThunk_004011e4 @ 004011e4 ==== 
 * signature: BOOL __stdcall ImportThunk_004011e4(HANDLE hFile, LPCVOID lpBuffer, DWORD nNumberOfBytesToWrite, LPDWORD lpNumberOfBytesWritten, LPOVERLAPPED lpOverlapped)
 * body: 004011e4-004011e9
 * thunk to: KERNEL32.DLL::WriteFile
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004110f0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004110f0 */

BOOL __stdcall
ImportThunk_004011e4
          (HANDLE hFile,LPCVOID lpBuffer,DWORD nNumberOfBytesToWrite,LPDWORD lpNumberOfBytesWritten,
          LPOVERLAPPED lpOverlapped)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WriteFile(hFile,lpBuffer,nNumberOfBytesToWrite,lpNumberOfBytesWritten,lpOverlapped);
  return BVar1;
}


