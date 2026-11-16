
/* ==== KERNEL32.DLL::RemoveDirectoryA @ 00404bc4 ==== 
 * signature: BOOL __stdcall RemoveDirectoryA(LPCSTR lpPathName)
 * body: 00404bc4-00404bc9
 * thunk to: KERNEL32.DLL::RemoveDirectoryA
 */

BOOL __stdcall RemoveDirectoryA(LPCSTR lpPathName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RemoveDirectoryA(lpPathName);
  return BVar1;
}


