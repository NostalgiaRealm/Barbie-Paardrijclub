
/* ==== ImportThunk_004011bc @ 004011bc ==== 
 * signature: BOOL __stdcall ImportThunk_004011bc(HANDLE hFile, LPVOID lpBuffer, DWORD nNumberOfBytesToRead, LPDWORD lpNumberOfBytesRead, LPOVERLAPPED lpOverlapped)
 * body: 004011bc-004011c1
 * thunk to: KERNEL32.DLL::ReadFile
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f164
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f164 */

BOOL __stdcall
ImportThunk_004011bc
          (HANDLE hFile,LPVOID lpBuffer,DWORD nNumberOfBytesToRead,LPDWORD lpNumberOfBytesRead,
          LPOVERLAPPED lpOverlapped)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReadFile(hFile,lpBuffer,nNumberOfBytesToRead,lpNumberOfBytesRead,lpOverlapped);
  return BVar1;
}


