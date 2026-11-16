
/* ==== ImportThunk_00404aa4 @ 00404aa4 ==== 
 * signature: HANDLE __stdcall ImportThunk_00404aa4(LPCSTR lpFileName, LPWIN32_FIND_DATAA lpFindFileData)
 * body: 00404aa4-00404aa9
 * thunk to: KERNEL32.DLL::FindFirstFileA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2a8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2a8 */

HANDLE __stdcall ImportThunk_00404aa4(LPCSTR lpFileName,LPWIN32_FIND_DATAA lpFindFileData)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404aa4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = FindFirstFileA(lpFileName,lpFindFileData);
  return pvVar1;
}


