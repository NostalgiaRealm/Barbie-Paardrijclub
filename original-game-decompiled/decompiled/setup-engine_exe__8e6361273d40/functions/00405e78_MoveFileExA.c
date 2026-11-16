
/* ==== KERNEL32.DLL::MoveFileExA @ 00405e78 ==== 
 * signature: BOOL __stdcall MoveFileExA(LPCSTR lpExistingFileName, LPCSTR lpNewFileName, DWORD dwFlags)
 * body: 00405e78-00405e7d
 * thunk to: KERNEL32.DLL::MoveFileExA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048028c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048028c */

BOOL __stdcall MoveFileExA(LPCSTR lpExistingFileName,LPCSTR lpNewFileName,DWORD dwFlags)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405e78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = MoveFileExA(lpExistingFileName,lpNewFileName,dwFlags);
  return BVar1;
}


