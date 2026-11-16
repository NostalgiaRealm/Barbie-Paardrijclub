
/* ==== ImportThunk_004011dc @ 004011dc ==== 
 * signature: BOOL __stdcall ImportThunk_004011dc(HANDLE hFile, LPCVOID lpBuffer, DWORD nNumberOfBytesToWrite, LPDWORD lpNumberOfBytesWritten, LPOVERLAPPED lpOverlapped)
 * body: 004011dc-004011e1
 * thunk to: KERNEL32.DLL::WriteFile
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f154
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f154 */

BOOL __stdcall
ImportThunk_004011dc
          (HANDLE hFile,LPCVOID lpBuffer,DWORD nNumberOfBytesToWrite,LPDWORD lpNumberOfBytesWritten,
          LPOVERLAPPED lpOverlapped)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WriteFile(hFile,lpBuffer,nNumberOfBytesToWrite,lpNumberOfBytesWritten,lpOverlapped);
  return BVar1;
}


