
/* ==== ImportThunk_004011dc @ 004011dc ==== 
 * signature: DWORD __stdcall ImportThunk_004011dc(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh, DWORD dwMoveMethod)
 * body: 004011dc-004011e1
 * thunk to: KERNEL32.DLL::SetFilePointer
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004110f4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004110f4 */

DWORD __stdcall
ImportThunk_004011dc
          (HANDLE hFile,LONG lDistanceToMove,PLONG lpDistanceToMoveHigh,DWORD dwMoveMethod)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = SetFilePointer(hFile,lDistanceToMove,lpDistanceToMoveHigh,dwMoveMethod);
  return DVar1;
}


