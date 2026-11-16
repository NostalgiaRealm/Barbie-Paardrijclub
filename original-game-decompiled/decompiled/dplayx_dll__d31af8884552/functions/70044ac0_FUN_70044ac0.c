
/* ==== FUN_70044ac0 @ 70044ac0 ==== 
 * signature: LSTATUS __cdecl FUN_70044ac0(HKEY param_1, LPCWSTR param_2, LPDWORD param_3, LPDWORD param_4, LPWSTR param_5, LPDWORD param_6)
 * body: 70044ac0-70044c41
 */

LSTATUS __cdecl
FUN_70044ac0(HKEY param_1,LPCWSTR param_2,LPDWORD param_3,LPDWORD param_4,LPWSTR param_5,
            LPDWORD param_6)

{
  uint uVar1;
  DWORD DVar2;
  LSTATUS LVar3;
  LPWSTR pWVar4;
  LPCSTR pCVar5;
  DWORD local_20c;
  LPCSTR local_208;
  LSTATUS local_204;
  CHAR local_200 [512];
  
  if (DAT_700676c8 == 0) {
    LVar3 = RegQueryValueExW(param_1,param_2,param_3,param_4,(LPBYTE)param_5,param_6);
    return LVar3;
  }
  local_20c = 0;
  FUN_70054d60(local_200,param_2,0x200);
  if (param_6 != (LPDWORD)0x0) {
    local_20c = *param_6;
  }
  local_204 = RegQueryValueExA(param_1,local_200,param_3,param_4,(LPBYTE)param_5,&local_20c);
  if (((local_204 != 0) || (*param_4 != 1)) || (param_5 == (LPWSTR)0x0)) {
    *param_6 = local_20c * 2;
    return local_204;
  }
  uVar1 = FUN_70054da0((LPWSTR)0x0,(LPCSTR)param_5,0);
  if (*param_6 < uVar1) {
    return 0x7a;
  }
  local_208 = (LPCSTR)FUN_70057b90(local_20c);
  if (local_208 == (LPCSTR)0x0) {
    return 8;
  }
  pWVar4 = param_5;
  pCVar5 = local_208;
  for (uVar1 = local_20c >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined4 *)pCVar5 = *(undefined4 *)pWVar4;
    pWVar4 = pWVar4 + 2;
    pCVar5 = pCVar5 + 4;
  }
  for (uVar1 = local_20c & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pCVar5 = (CHAR)*pWVar4;
    pWVar4 = (LPWSTR)((int)pWVar4 + 1);
    pCVar5 = pCVar5 + 1;
  }
  DVar2 = FUN_70054da0(param_5,local_208,*param_6);
  *param_6 = DVar2;
  FUN_70057c00(local_208);
  return local_204;
}


