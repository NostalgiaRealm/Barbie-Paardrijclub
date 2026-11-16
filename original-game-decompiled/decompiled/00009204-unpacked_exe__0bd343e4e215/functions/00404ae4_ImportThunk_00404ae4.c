
/* ==== ImportThunk_00404ae4 @ 00404ae4 ==== 
 * signature: HANDLE __stdcall ImportThunk_00404ae4(void)
 * body: 00404ae4-00404ae9
 * thunk to: KERNEL32.DLL::GetCurrentProcess
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f288
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f288 */

HANDLE __stdcall ImportThunk_00404ae4(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404ae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentProcess();
  return pvVar1;
}


