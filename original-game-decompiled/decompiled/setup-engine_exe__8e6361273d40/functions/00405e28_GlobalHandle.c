
/* ==== KERNEL32.DLL::GlobalHandle @ 00405e28 ==== 
 * signature: HGLOBAL __stdcall GlobalHandle(LPCVOID pMem)
 * body: 00405e28-00405e2d
 * thunk to: KERNEL32.DLL::GlobalHandle
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004802b4
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004802b4 */

HGLOBAL __stdcall GlobalHandle(LPCVOID pMem)

{
  HGLOBAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405e28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GlobalHandle(pMem);
  return pvVar1;
}


