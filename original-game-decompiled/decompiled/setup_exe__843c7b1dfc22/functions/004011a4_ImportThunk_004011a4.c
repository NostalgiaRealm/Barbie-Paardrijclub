
/* ==== ImportThunk_004011a4 @ 004011a4 ==== 
 * signature: DWORD __stdcall ImportThunk_004011a4(HANDLE hFile, LPDWORD lpFileSizeHigh)
 * body: 004011a4-004011a9
 * thunk to: KERNEL32.DLL::GetFileSize
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0041110c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0041110c */

DWORD __stdcall ImportThunk_004011a4(HANDLE hFile,LPDWORD lpFileSizeHigh)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileSize(hFile,lpFileSizeHigh);
  return DVar1;
}


