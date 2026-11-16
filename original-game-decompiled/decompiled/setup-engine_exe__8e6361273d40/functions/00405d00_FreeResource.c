
/* ==== KERNEL32.DLL::FreeResource @ 00405d00 ==== 
 * signature: BOOL __stdcall FreeResource(HGLOBAL hResData)
 * body: 00405d00-00405d05
 * thunk to: KERNEL32.DLL::FreeResource
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480348
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480348 */

BOOL __stdcall FreeResource(HGLOBAL hResData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405d00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FreeResource(hResData);
  return BVar1;
}


