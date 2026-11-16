
/* ==== FUN_7000ea70 @ 7000ea70 ==== 
 * signature: undefined4 __stdcall FUN_7000ea70(LPCSTR param_1, undefined4 param_2)
 * body: 7000ea70-7000eaf4
 */

undefined4 FUN_7000ea70(LPCSTR param_1,undefined4 param_2)

{
  LSTATUS LVar1;
  undefined4 local_c;
  DWORD local_8;
  HKEY local_4;
  
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,s_pSoftware_Microsoft_DirectInput_70010267 + 1,0,1,&local_4
                       );
  if (LVar1 == 0) {
    local_8 = 4;
    LVar1 = RegQueryValueExA(local_4,param_1,(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&local_c,&local_8);
    if ((LVar1 != 0) || (local_8 != 4)) {
      local_c = param_2;
    }
    RegCloseKey(local_4);
    return local_c;
  }
  return param_2;
}


