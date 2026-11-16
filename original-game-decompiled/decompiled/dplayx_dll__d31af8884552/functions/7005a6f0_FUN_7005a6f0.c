
/* ==== FUN_7005a6f0 @ 7005a6f0 ==== 
 * signature: LPVOID __cdecl FUN_7005a6f0(undefined4 param_1, undefined4 param_2, LPCWSTR param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 7005a6f0-7005a794
 */

LPVOID __cdecl
FUN_7005a6f0(undefined4 param_1,undefined4 param_2,LPCWSTR param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  LPVOID pvVar2;
  LPVOID local_4;
  
  if (DAT_700676c8 == 0) {
    pvVar2 = (LPVOID)(**(code **)(DAT_700676d4 + 0x34))
                               (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    local_4 = (LPVOID)0x0;
    if ((param_3 == (LPCWSTR)0x0) ||
       (iVar1 = FUN_700448e0(&local_4,param_3), pvVar2 = local_4, -1 < iVar1)) {
      pvVar2 = (LPVOID)(**(code **)(DAT_700676d4 + 0x30))
                                 (param_1,param_2,local_4,param_4,param_5,param_6);
    }
    if (local_4 != (LPVOID)0x0) {
      FUN_70057c00(local_4);
      return pvVar2;
    }
  }
  return pvVar2;
}


