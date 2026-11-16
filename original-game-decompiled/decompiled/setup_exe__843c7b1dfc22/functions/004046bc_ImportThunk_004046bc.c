
/* ==== ImportThunk_004046bc @ 004046bc ==== 
 * signature: HANDLE __stdcall ImportThunk_004046bc(void)
 * body: 004046bc-004046c1
 * thunk to: KERNEL32.DLL::GetCurrentProcess
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111b0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111b0 */

HANDLE __stdcall ImportThunk_004046bc(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentProcess();
  return pvVar1;
}


