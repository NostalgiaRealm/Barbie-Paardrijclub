
/* ==== ImportThunk_00404d64 @ 00404d64 ==== 
 * signature: DWORD __stdcall ImportThunk_00404d64(DWORD nCount, HANDLE * pHandles, BOOL fWaitAll, DWORD dwMilliseconds, DWORD dwWakeMask)
 * body: 00404d64-00404d69
 * thunk to: USER32.DLL::MsgWaitForMultipleObjects
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f340
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f340 */

DWORD __stdcall
ImportThunk_00404d64
          (DWORD nCount,HANDLE *pHandles,BOOL fWaitAll,DWORD dwMilliseconds,DWORD dwWakeMask)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = MsgWaitForMultipleObjects(nCount,pHandles,fWaitAll,dwMilliseconds,dwWakeMask);
  return DVar1;
}


