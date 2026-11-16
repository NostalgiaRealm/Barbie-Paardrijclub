
/* ==== FUN_70057580 @ 70057580 ==== 
 * signature: LSTATUS __cdecl FUN_70057580(HKEY param_1)
 * body: 70057580-70057619
 */

LSTATUS __cdecl FUN_70057580(HKEY param_1)

{
  LSTATUS LVar1;
  LPCWSTR pWVar2;
  DWORD local_8;
  SIZE_T local_4;
  
  LVar1 = RegQueryInfoKeyW(param_1,(LPWSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                           (LPDWORD)0x0,(LPDWORD)0x0,&local_8,(LPDWORD)0x0,(LPDWORD)0x0,
                           (PFILETIME)0x0);
  if (LVar1 == 0) {
    local_8 = (local_8 + 1) * 2;
    pWVar2 = (LPCWSTR)FUN_70057b90(local_8);
    if (pWVar2 == (LPCWSTR)0x0) {
      return 0xe;
    }
    while( true ) {
      local_4 = local_8;
      LVar1 = FUN_70045160(param_1,0,pWVar2,&local_4,(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)0x0,
                           (LPDWORD)0x0);
      if (LVar1 != 0) break;
      FUN_70045230(param_1,pWVar2);
    }
    FUN_70057c00(pWVar2);
    LVar1 = 0;
  }
  return LVar1;
}


