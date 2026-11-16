
/* ==== KERNEL32.DLL::GetSystemDirectoryA @ 00405dd0 ==== 
 * signature: UINT __stdcall GetSystemDirectoryA(LPSTR lpBuffer, UINT uSize)
 * body: 00405dd0-00405dd5
 * thunk to: KERNEL32.DLL::GetSystemDirectoryA
 */

UINT __stdcall GetSystemDirectoryA(LPSTR lpBuffer,UINT uSize)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405dd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetSystemDirectoryA(lpBuffer,uSize);
  return UVar1;
}


