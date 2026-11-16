
/* ==== ImportThunk_00404aac @ 00404aac ==== 
 * signature: BOOL __stdcall ImportThunk_00404aac(HANDLE hFindFile, LPWIN32_FIND_DATAA lpFindFileData)
 * body: 00404aac-00404ab1
 * thunk to: KERNEL32.DLL::FindNextFileA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2a4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2a4 */

BOOL __stdcall ImportThunk_00404aac(HANDLE hFindFile,LPWIN32_FIND_DATAA lpFindFileData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404aac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FindNextFileA(hFindFile,lpFindFileData);
  return BVar1;
}


