
/* ==== KERNEL32.DLL::LocalFileTimeToFileTime @ 00405e58 ==== 
 * signature: BOOL __stdcall LocalFileTimeToFileTime(FILETIME * lpLocalFileTime, LPFILETIME lpFileTime)
 * body: 00405e58-00405e5d
 * thunk to: KERNEL32.DLL::LocalFileTimeToFileTime
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048029c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048029c */

BOOL __stdcall LocalFileTimeToFileTime(FILETIME *lpLocalFileTime,LPFILETIME lpFileTime)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405e58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = LocalFileTimeToFileTime(lpLocalFileTime,lpFileTime);
  return BVar1;
}


