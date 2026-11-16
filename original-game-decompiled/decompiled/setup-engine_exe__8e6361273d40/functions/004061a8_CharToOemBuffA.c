
/* ==== USER32.DLL::CharToOemBuffA @ 004061a8 ==== 
 * signature: BOOL __stdcall CharToOemBuffA(LPCSTR lpszSrc, LPSTR lpszDst, DWORD cchDstLength)
 * body: 004061a8-004061ad
 * thunk to: USER32.DLL::CharToOemBuffA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480704
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480704 */

BOOL __stdcall CharToOemBuffA(LPCSTR lpszSrc,LPSTR lpszDst,DWORD cchDstLength)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004061a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CharToOemBuffA(lpszSrc,lpszDst,cchDstLength);
  return BVar1;
}


