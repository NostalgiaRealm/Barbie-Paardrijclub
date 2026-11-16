
/* ==== ImportThunk_0040124c @ 0040124c ==== 
 * signature: HLOCAL __stdcall ImportThunk_0040124c(UINT uFlags, SIZE_T uBytes)
 * body: 0040124c-00401251
 * thunk to: KERNEL32.DLL::LocalAlloc
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004110d0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004110d0 */

HLOCAL __stdcall ImportThunk_0040124c(UINT uFlags,SIZE_T uBytes)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040124c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalAlloc(uFlags,uBytes);
  return pvVar1;
}


