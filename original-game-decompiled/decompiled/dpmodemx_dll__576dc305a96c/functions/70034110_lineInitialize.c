
/* ==== TAPI32.DLL::lineInitialize @ 70034110 ==== 
 * signature: LONG __stdcall lineInitialize(LPHLINEAPP lphLineApp, HINSTANCE hInstance, LINECALLBACK lpfnCallback, LPCSTR lpszAppName, LPDWORD lpdwNumDevs)
 * body: 70034110-70034115
 * thunk to: TAPI32.DLL::lineInitialize
 */

LONG lineInitialize(LPHLINEAPP lphLineApp,HINSTANCE hInstance,LINECALLBACK lpfnCallback,
                   LPCSTR lpszAppName,LPDWORD lpdwNumDevs)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x70034110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineInitialize(lphLineApp,hInstance,lpfnCallback,lpszAppName,lpdwNumDevs);
  return LVar1;
}


