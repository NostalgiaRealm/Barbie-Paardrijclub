
/* ==== ADVAPI32.DLL::AllocateAndInitializeSid @ 00405be0 ==== 
 * signature: BOOL __stdcall AllocateAndInitializeSid(PSID_IDENTIFIER_AUTHORITY pIdentifierAuthority, BYTE nSubAuthorityCount, DWORD nSubAuthority0, DWORD nSubAuthority1, DWORD nSubAuthority2, DWORD nSubAuthority3, DWORD nSubAuthority4, DWORD nSubAuthority5, DWORD nSubAuthority6, DWORD nSubAuthority7, PSID * pSid)
 * body: 00405be0-00405be5
 * thunk to: ADVAPI32.DLL::AllocateAndInitializeSid
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480238
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480238 */

BOOL __stdcall
AllocateAndInitializeSid
          (PSID_IDENTIFIER_AUTHORITY pIdentifierAuthority,BYTE nSubAuthorityCount,
          DWORD nSubAuthority0,DWORD nSubAuthority1,DWORD nSubAuthority2,DWORD nSubAuthority3,
          DWORD nSubAuthority4,DWORD nSubAuthority5,DWORD nSubAuthority6,DWORD nSubAuthority7,
          PSID *pSid)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405be0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = AllocateAndInitializeSid
                    (pIdentifierAuthority,nSubAuthorityCount,nSubAuthority0,nSubAuthority1,
                     nSubAuthority2,nSubAuthority3,nSubAuthority4,nSubAuthority5,nSubAuthority6,
                     nSubAuthority7,pSid);
  return BVar1;
}


