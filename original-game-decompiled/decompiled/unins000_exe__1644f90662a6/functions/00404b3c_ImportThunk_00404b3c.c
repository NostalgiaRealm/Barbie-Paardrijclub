
/* ==== ImportThunk_00404b3c @ 00404b3c ==== 
 * signature: FARPROC __stdcall ImportThunk_00404b3c(HMODULE hModule, LPCSTR lpProcName)
 * body: 00404b3c-00404b41
 * thunk to: KERNEL32.DLL::GetProcAddress
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f25c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f25c */

FARPROC __stdcall ImportThunk_00404b3c(HMODULE hModule,LPCSTR lpProcName)

{
  FARPROC pFVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = GetProcAddress(hModule,lpProcName);
  return pFVar1;
}


