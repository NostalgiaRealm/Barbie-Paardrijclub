
/* ==== ImportThunk_00404bfc @ 00404bfc ==== 
 * signature: DWORD __stdcall ImportThunk_00404bfc(HANDLE hHandle, DWORD dwMilliseconds)
 * body: 00404bfc-00404c01
 * thunk to: KERNEL32.DLL::WaitForSingleObject
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1fc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1fc */

DWORD __stdcall ImportThunk_00404bfc(HANDLE hHandle,DWORD dwMilliseconds)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = WaitForSingleObject(hHandle,dwMilliseconds);
  return DVar1;
}


