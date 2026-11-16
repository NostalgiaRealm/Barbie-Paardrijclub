
/* ==== KERNEL32.DLL::LocalFree @ 0040124c ==== 
 * signature: HLOCAL __stdcall LocalFree(HLOCAL hMem)
 * body: 0040124c-00401251
 * thunk to: KERNEL32.DLL::LocalFree
 */

HLOCAL __stdcall LocalFree(HLOCAL hMem)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040124c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalFree(hMem);
  return pvVar1;
}


