
/* ==== ImportThunk_004046dc @ 004046dc ==== 
 * signature: DWORD __stdcall ImportThunk_004046dc(LPCSTR lpFileName, DWORD nBufferLength, LPSTR lpBuffer, LPSTR * lpFilePart)
 * body: 004046dc-004046e1
 * thunk to: KERNEL32.DLL::GetFullPathNameA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111a0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111a0 */

DWORD __stdcall
ImportThunk_004046dc(LPCSTR lpFileName,DWORD nBufferLength,LPSTR lpBuffer,LPSTR *lpFilePart)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFullPathNameA(lpFileName,nBufferLength,lpBuffer,lpFilePart);
  return DVar1;
}


