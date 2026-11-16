
/* ==== ImportThunk_004011cc @ 004011cc ==== 
 * signature: BOOL __stdcall ImportThunk_004011cc(HANDLE hFile)
 * body: 004011cc-004011d1
 * thunk to: KERNEL32.DLL::SetEndOfFile
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f15c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f15c */

BOOL __stdcall ImportThunk_004011cc(HANDLE hFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEndOfFile(hFile);
  return BVar1;
}


