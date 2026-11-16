
/* ==== ImportThunk_00404b74 @ 00404b74 ==== 
 * signature: UINT __stdcall ImportThunk_00404b74(LPSTR lpBuffer, UINT uSize)
 * body: 00404b74-00404b79
 * thunk to: KERNEL32.DLL::GetWindowsDirectoryA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f240
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f240 */

UINT __stdcall ImportThunk_00404b74(LPSTR lpBuffer,UINT uSize)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetWindowsDirectoryA(lpBuffer,uSize);
  return UVar1;
}


