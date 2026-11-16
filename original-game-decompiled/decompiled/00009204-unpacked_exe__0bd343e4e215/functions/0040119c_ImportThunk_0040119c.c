
/* ==== ImportThunk_0040119c @ 0040119c ==== 
 * signature: DWORD __stdcall ImportThunk_0040119c(HANDLE hFile, LPDWORD lpFileSizeHigh)
 * body: 0040119c-004011a1
 * thunk to: KERNEL32.DLL::GetFileSize
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f170
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f170 */

DWORD __stdcall ImportThunk_0040119c(HANDLE hFile,LPDWORD lpFileSizeHigh)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040119c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileSize(hFile,lpFileSizeHigh);
  return DVar1;
}


