
/* ==== ImportThunk_004049fc @ 004049fc ==== 
 * signature: PVOID __stdcall ImportThunk_004049fc(PSID pSid)
 * body: 004049fc-00404a01
 * thunk to: ADVAPI32.DLL::FreeSid
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1e0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1e0 */

PVOID __stdcall ImportThunk_004049fc(PSID pSid)

{
  PVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004049fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = FreeSid(pSid);
  return pvVar1;
}


