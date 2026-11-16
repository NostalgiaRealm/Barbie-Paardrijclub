
/* ==== KERNEL32.DLL::GetComputerNameA @ 00405d18 ==== 
 * signature: BOOL __stdcall GetComputerNameA(LPSTR lpBuffer, LPDWORD nSize)
 * body: 00405d18-00405d1d
 * thunk to: KERNEL32.DLL::GetComputerNameA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048033c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048033c */

BOOL __stdcall GetComputerNameA(LPSTR lpBuffer,LPDWORD nSize)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetComputerNameA(lpBuffer,nSize);
  return BVar1;
}


