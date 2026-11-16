
/* ==== ImportThunk_004047b4 @ 004047b4 ==== 
 * signature: DWORD __stdcall ImportThunk_004047b4(DWORD nCount, HANDLE * pHandles, BOOL fWaitAll, DWORD dwMilliseconds, DWORD dwWakeMask)
 * body: 004047b4-004047b9
 * thunk to: USER32.DLL::MsgWaitForMultipleObjects
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111e0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111e0 */

DWORD __stdcall
ImportThunk_004047b4
          (DWORD nCount,HANDLE *pHandles,BOOL fWaitAll,DWORD dwMilliseconds,DWORD dwWakeMask)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004047b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = MsgWaitForMultipleObjects(nCount,pHandles,fWaitAll,dwMilliseconds,dwWakeMask);
  return DVar1;
}


