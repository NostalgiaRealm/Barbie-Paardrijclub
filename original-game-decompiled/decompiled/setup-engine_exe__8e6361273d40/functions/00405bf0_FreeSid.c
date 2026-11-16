
/* ==== ADVAPI32.DLL::FreeSid @ 00405bf0 ==== 
 * signature: PVOID __stdcall FreeSid(PSID pSid)
 * body: 00405bf0-00405bf5
 * thunk to: ADVAPI32.DLL::FreeSid
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480230
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480230 */

PVOID __stdcall FreeSid(PSID pSid)

{
  PVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405bf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = FreeSid(pSid);
  return pvVar1;
}


