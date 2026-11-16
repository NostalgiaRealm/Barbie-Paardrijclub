
/* ==== ImportThunk_004049ec @ 004049ec ==== 
 * signature: BOOL __stdcall ImportThunk_004049ec(PSID_IDENTIFIER_AUTHORITY pIdentifierAuthority, BYTE nSubAuthorityCount, DWORD nSubAuthority0, DWORD nSubAuthority1, DWORD nSubAuthority2, DWORD nSubAuthority3, DWORD nSubAuthority4, DWORD nSubAuthority5, DWORD nSubAuthority6, DWORD nSubAuthority7, PSID * pSid)
 * body: 004049ec-004049f1
 * thunk to: ADVAPI32.DLL::AllocateAndInitializeSid
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1e8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1e8 */

BOOL __stdcall
ImportThunk_004049ec
          (PSID_IDENTIFIER_AUTHORITY pIdentifierAuthority,BYTE nSubAuthorityCount,
          DWORD nSubAuthority0,DWORD nSubAuthority1,DWORD nSubAuthority2,DWORD nSubAuthority3,
          DWORD nSubAuthority4,DWORD nSubAuthority5,DWORD nSubAuthority6,DWORD nSubAuthority7,
          PSID *pSid)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004049ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = AllocateAndInitializeSid
                    (pIdentifierAuthority,nSubAuthorityCount,nSubAuthority0,nSubAuthority1,
                     nSubAuthority2,nSubAuthority3,nSubAuthority4,nSubAuthority5,nSubAuthority6,
                     nSubAuthority7,pSid);
  return BVar1;
}


