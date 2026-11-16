
/* ==== ImportThunk_00404b0c @ 00404b0c ==== 
 * signature: DWORD __stdcall ImportThunk_00404b0c(LPCSTR lpFileName, DWORD nBufferLength, LPSTR lpBuffer, LPSTR * lpFilePart)
 * body: 00404b0c-00404b11
 * thunk to: KERNEL32.DLL::GetFullPathNameA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f274
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f274 */

DWORD __stdcall
ImportThunk_00404b0c(LPCSTR lpFileName,DWORD nBufferLength,LPSTR lpBuffer,LPSTR *lpFilePart)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFullPathNameA(lpFileName,nBufferLength,lpBuffer,lpFilePart);
  return DVar1;
}


