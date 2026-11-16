
/* ==== ImportThunk_004011d4 @ 004011d4 ==== 
 * signature: BOOL __stdcall ImportThunk_004011d4(HANDLE hFile)
 * body: 004011d4-004011d9
 * thunk to: KERNEL32.DLL::SetEndOfFile
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004110f8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004110f8 */

BOOL __stdcall ImportThunk_004011d4(HANDLE hFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEndOfFile(hFile);
  return BVar1;
}


