
/* ==== SHELL32.DLL::SHGetFileInfoA @ 0042ce24 ==== 
 * signature: DWORD_PTR __stdcall SHGetFileInfoA(LPCSTR pszPath, DWORD dwFileAttributes, SHFILEINFOA * psfi, UINT cbFileInfo, UINT uFlags)
 * body: 0042ce24-0042ce29
 * thunk to: SHELL32.DLL::SHGetFileInfoA
 */

DWORD_PTR __stdcall
SHGetFileInfoA(LPCSTR pszPath,DWORD dwFileAttributes,SHFILEINFOA *psfi,UINT cbFileInfo,UINT uFlags)

{
  DWORD_PTR DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042ce24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = SHGetFileInfoA(pszPath,dwFileAttributes,psfi,cbFileInfo,uFlags);
  return DVar1;
}


