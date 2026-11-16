
/* ==== USER32.DLL::CharUpperBuffA @ 004061b0 ==== 
 * signature: DWORD __stdcall CharUpperBuffA(LPSTR lpsz, DWORD cchLength)
 * body: 004061b0-004061b5
 * thunk to: USER32.DLL::CharUpperBuffA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480700
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480700 */

DWORD __stdcall CharUpperBuffA(LPSTR lpsz,DWORD cchLength)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004061b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = CharUpperBuffA(lpsz,cchLength);
  return DVar1;
}


