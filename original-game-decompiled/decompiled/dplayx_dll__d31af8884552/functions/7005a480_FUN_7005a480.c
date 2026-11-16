
/* ==== FUN_7005a480 @ 7005a480 ==== 
 * signature: undefined4 __cdecl FUN_7005a480(undefined4 param_1, LPCWSTR param_2, LPCWSTR param_3, undefined4 param_4, undefined4 param_5)
 * body: 7005a480-7005a54c
 */

undefined4 __cdecl
FUN_7005a480(undefined4 param_1,LPCWSTR param_2,LPCWSTR param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  LPVOID local_c;
  LPVOID local_8;
  undefined4 uStack_4;
  
  if (DAT_700676c8 == 0) {
    uVar2 = (*(code *)DAT_700676d4[1])(param_1,param_2,param_3,param_4,param_5);
    return uVar2;
  }
  local_c = (LPVOID)0x0;
  local_8 = (LPVOID)0x0;
  if (((param_2 == (LPCWSTR)0x0) || (iVar1 = FUN_700448e0(&local_c,param_2), -1 < iVar1)) &&
     ((param_3 == (LPCWSTR)0x0 || (iVar1 = FUN_700448e0(&local_8,param_3), -1 < iVar1)))) {
    uStack_4 = (*(code *)*DAT_700676d4)(param_1,local_c,local_8,param_4,param_5);
  }
  if (local_c != (LPVOID)0x0) {
    FUN_70057c00(local_c);
  }
  if (local_8 == (LPVOID)0x0) {
    return uStack_4;
  }
  FUN_70057c00(local_8);
  return uStack_4;
}


