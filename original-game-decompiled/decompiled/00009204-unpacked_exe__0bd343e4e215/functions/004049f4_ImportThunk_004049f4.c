
/* ==== ImportThunk_004049f4 @ 004049f4 ==== 
 * signature: BOOL __stdcall ImportThunk_004049f4(PSID pSid1, PSID pSid2)
 * body: 004049f4-004049f9
 * thunk to: ADVAPI32.DLL::EqualSid
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1e4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1e4 */

BOOL __stdcall ImportThunk_004049f4(PSID pSid1,PSID pSid2)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004049f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EqualSid(pSid1,pSid2);
  return BVar1;
}


