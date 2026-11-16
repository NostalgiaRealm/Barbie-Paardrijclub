
/* ==== ImportThunk_00404d34 @ 00404d34 ==== 
 * signature: DWORD __stdcall ImportThunk_00404d34(HWND hWnd, LPDWORD lpdwProcessId)
 * body: 00404d34-00404d39
 * thunk to: USER32.DLL::GetWindowThreadProcessId
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f358
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f358 */

DWORD __stdcall ImportThunk_00404d34(HWND hWnd,LPDWORD lpdwProcessId)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetWindowThreadProcessId(hWnd,lpdwProcessId);
  return DVar1;
}


