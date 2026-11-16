
/* ==== KERNEL32.DLL::FindClose @ 00405cd0 ==== 
 * signature: BOOL __stdcall FindClose(HANDLE hFindFile)
 * body: 00405cd0-00405cd5
 * thunk to: KERNEL32.DLL::FindClose
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480360
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480360 */

BOOL __stdcall FindClose(HANDLE hFindFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405cd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FindClose(hFindFile);
  return BVar1;
}


