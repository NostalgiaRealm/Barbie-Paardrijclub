
/* ==== KERNEL32.DLL::GetFileType @ 00401238 ==== 
 * signature: DWORD __stdcall GetFileType(HANDLE hFile)
 * body: 00401238-0040123d
 * thunk to: KERNEL32.DLL::GetFileType
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004801b8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004801b8 */

DWORD __stdcall GetFileType(HANDLE hFile)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileType(hFile);
  return DVar1;
}


