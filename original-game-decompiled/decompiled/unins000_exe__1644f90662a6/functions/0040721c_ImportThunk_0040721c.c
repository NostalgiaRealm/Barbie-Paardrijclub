
/* ==== ImportThunk_0040721c @ 0040721c ==== 
 * signature: void __stdcall ImportThunk_0040721c(LONG wEventId, UINT uFlags, LPCVOID dwItem1, LPCVOID dwItem2)
 * body: 0040721c-00407221
 * thunk to: SHELL32.DLL::SHChangeNotify
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3e8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3e8 */

void __stdcall ImportThunk_0040721c(LONG wEventId,UINT uFlags,LPCVOID dwItem1,LPCVOID dwItem2)

{
                    /* WARNING: Could not recover jumptable at 0x0040721c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SHChangeNotify(wEventId,uFlags,dwItem1,dwItem2);
  return;
}


