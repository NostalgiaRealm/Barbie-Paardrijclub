
/* ==== USER32.DLL::WaitForInputIdle @ 004065c8 ==== 
 * signature: DWORD __stdcall WaitForInputIdle(HANDLE hProcess, DWORD dwMilliseconds)
 * body: 004065c8-004065cd
 * thunk to: USER32.DLL::WaitForInputIdle
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004804cc
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004804cc */

DWORD __stdcall WaitForInputIdle(HANDLE hProcess,DWORD dwMilliseconds)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004065c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = WaitForInputIdle(hProcess,dwMilliseconds);
  return DVar1;
}


