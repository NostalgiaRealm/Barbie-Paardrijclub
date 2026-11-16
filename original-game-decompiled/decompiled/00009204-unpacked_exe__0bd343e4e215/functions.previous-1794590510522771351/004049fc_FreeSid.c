
/* ==== ADVAPI32.DLL::FreeSid @ 004049fc ==== 
 * signature: PVOID __stdcall FreeSid(PSID pSid)
 * body: 004049fc-00404a01
 * thunk to: ADVAPI32.DLL::FreeSid
 */

PVOID __stdcall FreeSid(PSID pSid)

{
  PVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004049fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = FreeSid(pSid);
  return pvVar1;
}


