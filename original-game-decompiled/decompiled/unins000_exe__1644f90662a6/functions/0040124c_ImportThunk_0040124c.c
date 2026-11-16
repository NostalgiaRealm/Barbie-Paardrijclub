
/* ==== ImportThunk_0040124c @ 0040124c ==== 
 * signature: HLOCAL __stdcall ImportThunk_0040124c(HLOCAL hMem)
 * body: 0040124c-00401251
 * thunk to: KERNEL32.DLL::LocalFree
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f130
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f130 */

HLOCAL __stdcall ImportThunk_0040124c(HLOCAL hMem)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040124c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalFree(hMem);
  return pvVar1;
}


