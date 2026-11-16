
/* ==== USER32.DLL::WaitForInputIdle @ 00404dec ==== 
 * signature: DWORD __stdcall WaitForInputIdle(HANDLE hProcess, DWORD dwMilliseconds)
 * body: 00404dec-00404df1
 * thunk to: USER32.DLL::WaitForInputIdle
 */

DWORD __stdcall WaitForInputIdle(HANDLE hProcess,DWORD dwMilliseconds)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404dec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = WaitForInputIdle(hProcess,dwMilliseconds);
  return DVar1;
}


