
/* ==== KERNEL32.DLL::SetFileTime @ 00405ec0 ==== 
 * signature: BOOL __stdcall SetFileTime(HANDLE hFile, FILETIME * lpCreationTime, FILETIME * lpLastAccessTime, FILETIME * lpLastWriteTime)
 * body: 00405ec0-00405ec5
 * thunk to: KERNEL32.DLL::SetFileTime
 */

BOOL __stdcall
SetFileTime(HANDLE hFile,FILETIME *lpCreationTime,FILETIME *lpLastAccessTime,
           FILETIME *lpLastWriteTime)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405ec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetFileTime(hFile,lpCreationTime,lpLastAccessTime,lpLastWriteTime);
  return BVar1;
}


