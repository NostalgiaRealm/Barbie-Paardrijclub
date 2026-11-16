
/* ==== ImportThunk_004011d4 @ 004011d4 ==== 
 * signature: DWORD __stdcall ImportThunk_004011d4(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh, DWORD dwMoveMethod)
 * body: 004011d4-004011d9
 * thunk to: KERNEL32.DLL::SetFilePointer
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f158
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f158 */

DWORD __stdcall
ImportThunk_004011d4
          (HANDLE hFile,LONG lDistanceToMove,PLONG lpDistanceToMoveHigh,DWORD dwMoveMethod)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = SetFilePointer(hFile,lDistanceToMove,lpDistanceToMoveHigh,dwMoveMethod);
  return DVar1;
}


