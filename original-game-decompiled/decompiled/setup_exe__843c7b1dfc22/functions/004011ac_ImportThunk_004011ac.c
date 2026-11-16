
/* ==== ImportThunk_004011ac @ 004011ac ==== 
 * signature: HANDLE __stdcall ImportThunk_004011ac(DWORD nStdHandle)
 * body: 004011ac-004011b1
 * thunk to: KERNEL32.DLL::GetStdHandle
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411108
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411108 */

HANDLE __stdcall ImportThunk_004011ac(DWORD nStdHandle)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetStdHandle(nStdHandle);
  return pvVar1;
}


