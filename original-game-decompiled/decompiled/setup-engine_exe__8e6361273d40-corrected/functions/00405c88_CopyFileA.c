
/* ==== KERNEL32.DLL::CopyFileA @ 00405c88 ==== 
 * signature: BOOL __stdcall CopyFileA(LPCSTR lpExistingFileName, LPCSTR lpNewFileName, BOOL bFailIfExists)
 * body: 00405c88-00405c8d
 * thunk to: KERNEL32.DLL::CopyFileA
 */

BOOL __stdcall CopyFileA(LPCSTR lpExistingFileName,LPCSTR lpNewFileName,BOOL bFailIfExists)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405c88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CopyFileA(lpExistingFileName,lpNewFileName,bFailIfExists);
  return BVar1;
}


