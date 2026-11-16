
/* ==== ImportThunk_004011a4 @ 004011a4 ==== 
 * signature: HANDLE __stdcall ImportThunk_004011a4(DWORD nStdHandle)
 * body: 004011a4-004011a9
 * thunk to: KERNEL32.DLL::GetStdHandle
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f16c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f16c */

HANDLE __stdcall ImportThunk_004011a4(DWORD nStdHandle)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetStdHandle(nStdHandle);
  return pvVar1;
}


