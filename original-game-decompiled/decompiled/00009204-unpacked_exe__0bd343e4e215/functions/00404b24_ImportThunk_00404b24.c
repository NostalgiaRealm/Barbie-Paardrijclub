
/* ==== ImportThunk_00404b24 @ 00404b24 ==== 
 * signature: DWORD __stdcall ImportThunk_00404b24(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
 * body: 00404b24-00404b29
 * thunk to: KERNEL32.DLL::GetModuleFileNameA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f268
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f268 */

DWORD __stdcall ImportThunk_00404b24(HMODULE hModule,LPSTR lpFilename,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetModuleFileNameA(hModule,lpFilename,nSize);
  return DVar1;
}


