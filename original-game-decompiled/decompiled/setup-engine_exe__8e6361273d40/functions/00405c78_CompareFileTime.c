
/* ==== KERNEL32.DLL::CompareFileTime @ 00405c78 ==== 
 * signature: LONG __stdcall CompareFileTime(FILETIME * lpFileTime1, FILETIME * lpFileTime2)
 * body: 00405c78-00405c7d
 * thunk to: KERNEL32.DLL::CompareFileTime
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048038c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048038c */

LONG __stdcall CompareFileTime(FILETIME *lpFileTime1,FILETIME *lpFileTime2)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405c78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = CompareFileTime(lpFileTime1,lpFileTime2);
  return LVar1;
}


