
/* ==== ImportThunk_00401244 @ 00401244 ==== 
 * signature: HLOCAL __stdcall ImportThunk_00401244(UINT uFlags, SIZE_T uBytes)
 * body: 00401244-00401249
 * thunk to: KERNEL32.DLL::LocalAlloc
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f134
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f134 */

HLOCAL __stdcall ImportThunk_00401244(UINT uFlags,SIZE_T uBytes)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalAlloc(uFlags,uBytes);
  return pvVar1;
}


