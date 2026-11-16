
/* ==== ADVAPI32.DLL::RegDeleteValueA @ 00405c38 ==== 
 * signature: LSTATUS __stdcall RegDeleteValueA(HKEY hKey, LPCSTR lpValueName)
 * body: 00405c38-00405c3d
 * thunk to: ADVAPI32.DLL::RegDeleteValueA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048020c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048020c */

LSTATUS __stdcall RegDeleteValueA(HKEY hKey,LPCSTR lpValueName)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405c38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegDeleteValueA(hKey,lpValueName);
  return LVar1;
}


