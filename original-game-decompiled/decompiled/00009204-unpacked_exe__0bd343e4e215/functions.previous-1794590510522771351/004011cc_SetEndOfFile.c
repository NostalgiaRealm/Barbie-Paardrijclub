
/* ==== KERNEL32.DLL::SetEndOfFile @ 004011cc ==== 
 * signature: BOOL __stdcall SetEndOfFile(HANDLE hFile)
 * body: 004011cc-004011d1
 * thunk to: KERNEL32.DLL::SetEndOfFile
 */

BOOL __stdcall SetEndOfFile(HANDLE hFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEndOfFile(hFile);
  return BVar1;
}


