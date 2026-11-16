
/* ==== ImportThunk_004011b4 @ 004011b4 ==== 
 * signature: void __stdcall ImportThunk_004011b4(DWORD dwExceptionCode, DWORD dwExceptionFlags, DWORD nNumberOfArguments, ULONG_PTR * lpArguments)
 * body: 004011b4-004011b9
 * thunk to: KERNEL32.DLL::RaiseException
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f168
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f168 */

void __stdcall
ImportThunk_004011b4
          (DWORD dwExceptionCode,DWORD dwExceptionFlags,DWORD nNumberOfArguments,
          ULONG_PTR *lpArguments)

{
                    /* WARNING: Could not recover jumptable at 0x004011b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RaiseException(dwExceptionCode,dwExceptionFlags,nNumberOfArguments,lpArguments);
  return;
}


