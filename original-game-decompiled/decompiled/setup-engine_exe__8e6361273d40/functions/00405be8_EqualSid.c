
/* ==== ADVAPI32.DLL::EqualSid @ 00405be8 ==== 
 * signature: BOOL __stdcall EqualSid(PSID pSid1, PSID pSid2)
 * body: 00405be8-00405bed
 * thunk to: ADVAPI32.DLL::EqualSid
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480234
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480234 */

BOOL __stdcall EqualSid(PSID pSid1,PSID pSid2)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405be8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EqualSid(pSid1,pSid2);
  return BVar1;
}


