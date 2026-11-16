
/* ==== TAPI32.DLL::lineInitialize @ 61007dc4 ==== 
 * signature: LONG __stdcall lineInitialize(LPHLINEAPP lphLineApp, HINSTANCE hInstance, LINECALLBACK lpfnCallback, LPCSTR lpszAppName, LPDWORD lpdwNumDevs)
 * body: 61007dc4-61007dc9
 * thunk to: TAPI32.DLL::lineInitialize
 */

LONG lineInitialize(LPHLINEAPP lphLineApp,HINSTANCE hInstance,LINECALLBACK lpfnCallback,
                   LPCSTR lpszAppName,LPDWORD lpdwNumDevs)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007dc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineInitialize(lphLineApp,hInstance,lpfnCallback,lpszAppName,lpdwNumDevs);
  return LVar1;
}


