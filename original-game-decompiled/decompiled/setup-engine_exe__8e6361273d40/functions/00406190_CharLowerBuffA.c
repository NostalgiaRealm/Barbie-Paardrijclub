
/* ==== USER32.DLL::CharLowerBuffA @ 00406190 ==== 
 * signature: DWORD __stdcall CharLowerBuffA(LPSTR lpsz, DWORD cchLength)
 * body: 00406190-00406195
 * thunk to: USER32.DLL::CharLowerBuffA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004806f8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004806f8 */

DWORD __stdcall CharLowerBuffA(LPSTR lpsz,DWORD cchLength)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406190. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = CharLowerBuffA(lpsz,cchLength);
  return DVar1;
}


