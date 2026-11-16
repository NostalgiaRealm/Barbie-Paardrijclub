
/* ==== KERNEL32.DLL::WaitForSingleObject @ 00404bfc ==== 
 * signature: DWORD __stdcall WaitForSingleObject(HANDLE hHandle, DWORD dwMilliseconds)
 * body: 00404bfc-00404c01
 * thunk to: KERNEL32.DLL::WaitForSingleObject
 */

DWORD __stdcall WaitForSingleObject(HANDLE hHandle,DWORD dwMilliseconds)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = WaitForSingleObject(hHandle,dwMilliseconds);
  return DVar1;
}


