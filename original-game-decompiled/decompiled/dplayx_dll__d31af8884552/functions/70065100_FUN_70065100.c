
/* ==== FUN_70065100 @ 70065100 ==== 
 * signature: undefined4 __cdecl FUN_70065100(HKEY param_1, LPCWSTR param_2, undefined4 * param_3)
 * body: 70065100-700651a8
 */

undefined4 __cdecl FUN_70065100(HKEY param_1,LPCWSTR param_2,undefined4 *param_3)

{
  LSTATUS LVar1;
  LPWSTR pWVar2;
  uint local_8;
  DWORD local_4;
  
  local_4 = 1;
  LVar1 = FUN_70044ac0(param_1,param_2,(LPDWORD)0x0,&local_4,(LPWSTR)0x0,&local_8);
  if (LVar1 != 0) {
    return 0;
  }
  if (local_8 < 3) {
    return 0;
  }
  pWVar2 = (LPWSTR)FUN_70057b90(local_8);
  if (pWVar2 == (LPWSTR)0x0) {
    return 0;
  }
  LVar1 = FUN_70044ac0(param_1,param_2,(LPDWORD)0x0,&local_4,pWVar2,&local_8);
  if (LVar1 != 0) {
    FUN_70057c00(pWVar2);
    return 0;
  }
  *param_3 = pWVar2;
  return 1;
}


