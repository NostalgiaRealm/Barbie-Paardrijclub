
/* ==== USER32.DLL::OemToCharBuffA @ 00406470 ==== 
 * signature: BOOL __stdcall OemToCharBuffA(LPCSTR lpszSrc, LPSTR lpszDst, DWORD cchDstLength)
 * body: 00406470-00406475
 * thunk to: USER32.DLL::OemToCharBuffA
 */

BOOL __stdcall OemToCharBuffA(LPCSTR lpszSrc,LPSTR lpszDst,DWORD cchDstLength)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406470. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OemToCharBuffA(lpszSrc,lpszDst,cchDstLength);
  return BVar1;
}


