
/* ==== SHELL32.DLL::SHChangeNotify @ 0042ce4c ==== 
 * signature: void __stdcall SHChangeNotify(LONG wEventId, UINT uFlags, LPCVOID dwItem1, LPCVOID dwItem2)
 * body: 0042ce4c-0042ce51
 * thunk to: SHELL32.DLL::SHChangeNotify
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048077c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048077c */

void __stdcall SHChangeNotify(LONG wEventId,UINT uFlags,LPCVOID dwItem1,LPCVOID dwItem2)

{
                    /* WARNING: Could not recover jumptable at 0x0042ce4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SHChangeNotify(wEventId,uFlags,dwItem1,dwItem2);
  return;
}


