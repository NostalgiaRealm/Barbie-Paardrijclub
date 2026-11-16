
/* ==== ImportThunk_004011bc @ 004011bc ==== 
 * signature: void __stdcall ImportThunk_004011bc(DWORD dwExceptionCode, DWORD dwExceptionFlags, DWORD nNumberOfArguments, ULONG_PTR * lpArguments)
 * body: 004011bc-004011c1
 * thunk to: KERNEL32.DLL::RaiseException
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411104
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411104 */

void __stdcall
ImportThunk_004011bc
          (DWORD dwExceptionCode,DWORD dwExceptionFlags,DWORD nNumberOfArguments,
          ULONG_PTR *lpArguments)

{
                    /* WARNING: Could not recover jumptable at 0x004011bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RaiseException(dwExceptionCode,dwExceptionFlags,nNumberOfArguments,lpArguments);
  return;
}


