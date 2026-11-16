
/* ==== ImportThunk_00401194 @ 00401194 ==== 
 * signature: DWORD __stdcall ImportThunk_00401194(HANDLE hFile)
 * body: 00401194-00401199
 * thunk to: KERNEL32.DLL::GetFileType
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f174
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f174 */

DWORD __stdcall ImportThunk_00401194(HANDLE hFile)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401194. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileType(hFile);
  return DVar1;
}


