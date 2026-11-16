
/* ==== KERNEL32.DLL::GetSystemDirectoryA @ 00404b5c ==== 
 * signature: UINT __stdcall GetSystemDirectoryA(LPSTR lpBuffer, UINT uSize)
 * body: 00404b5c-00404b61
 * thunk to: KERNEL32.DLL::GetSystemDirectoryA
 */

UINT __stdcall GetSystemDirectoryA(LPSTR lpBuffer,UINT uSize)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetSystemDirectoryA(lpBuffer,uSize);
  return UVar1;
}


