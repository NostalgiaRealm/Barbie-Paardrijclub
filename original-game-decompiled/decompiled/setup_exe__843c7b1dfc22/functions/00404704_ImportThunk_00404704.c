
/* ==== ImportThunk_00404704 @ 00404704 ==== 
 * signature: FARPROC __stdcall ImportThunk_00404704(HMODULE hModule, LPCSTR lpProcName)
 * body: 00404704-00404709
 * thunk to: KERNEL32.DLL::GetProcAddress
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0041118c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0041118c */

FARPROC __stdcall ImportThunk_00404704(HMODULE hModule,LPCSTR lpProcName)

{
  FARPROC pFVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = GetProcAddress(hModule,lpProcName);
  return pFVar1;
}


