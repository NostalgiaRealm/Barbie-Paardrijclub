
/* ==== ImportThunk_00401254 @ 00401254 ==== 
 * signature: HLOCAL __stdcall ImportThunk_00401254(HLOCAL hMem)
 * body: 00401254-00401259
 * thunk to: KERNEL32.DLL::LocalFree
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004110cc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004110cc */

HLOCAL __stdcall ImportThunk_00401254(HLOCAL hMem)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalFree(hMem);
  return pvVar1;
}


