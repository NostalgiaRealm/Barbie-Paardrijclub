
/* ==== ImportThunk_00404754 @ 00404754 ==== 
 * signature: BOOL __stdcall ImportThunk_00404754(LPVOID lpAddress, SIZE_T dwSize, DWORD flNewProtect, PDWORD lpflOldProtect)
 * body: 00404754-00404759
 * thunk to: KERNEL32.DLL::VirtualProtect
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411164
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411164 */

BOOL __stdcall
ImportThunk_00404754(LPVOID lpAddress,SIZE_T dwSize,DWORD flNewProtect,PDWORD lpflOldProtect)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = VirtualProtect(lpAddress,dwSize,flNewProtect,lpflOldProtect);
  return BVar1;
}


