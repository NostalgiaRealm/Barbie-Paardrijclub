
/* ==== ImportThunk_00404b8c @ 00404b8c ==== 
 * signature: LPVOID __stdcall ImportThunk_00404b8c(HGLOBAL hResData)
 * body: 00404b8c-00404b91
 * thunk to: KERNEL32.DLL::LockResource
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f234
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f234 */

LPVOID __stdcall ImportThunk_00404b8c(HGLOBAL hResData)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LockResource(hResData);
  return pvVar1;
}


