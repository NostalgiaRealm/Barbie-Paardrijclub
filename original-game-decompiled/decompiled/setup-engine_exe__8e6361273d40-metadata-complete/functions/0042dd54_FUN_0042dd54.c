
/* ==== FUN_0042dd54 @ 0042dd54 ==== 
 * signature: undefined __register FUN_0042dd54(HKEY param_1, LPCSTR param_2)
 * body: 0042dd54-0042de43
 */

void FUN_0042dd54(HKEY param_1,LPCSTR param_2)

{
  code *pcVar1;
  LSTATUS LVar2;
  LPSTR lpName;
  LPCSTR pCVar3;
  int iVar4;
  DWORD dwIndex;
  undefined4 *in_FS_OFFSET;
  DWORD *lpcchName;
  LPDWORD lpReserved;
  LPSTR lpClass;
  LPDWORD lpcchClass;
  _FILETIME *lpftLastWriteTime;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  _FILETIME local_1c;
  DWORD local_14;
  DWORD local_10;
  undefined *local_c;
  HKEY local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_c = (undefined *)0x0;
  pcStack_30 = thunk_FUN_004030e8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcVar1 = (code *)&stack0xfffffffc;
  if (DAT_0047b0dc == 2) {
    LVar2 = RegOpenKeyExA(param_1,param_2,0,9,&local_8);
    pcVar1 = pcStack_2c;
    if (LVar2 == 0) {
      LVar2 = RegQueryInfoKeyA(local_8,(LPSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,&local_14,
                               (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                               (PFILETIME)0x0);
      if (LVar2 == 0) {
        if ((int)local_14 < 1) {
          local_14 = 1;
        }
        FUN_00403928((int *)&local_c,local_14);
        dwIndex = 0;
        while( true ) {
          local_10 = local_14 + 1;
          lpftLastWriteTime = &local_1c;
          lpcchClass = (LPDWORD)0x0;
          lpClass = (LPSTR)0x0;
          lpReserved = (LPDWORD)0x0;
          lpcchName = &local_10;
          lpName = FUN_004037bc(local_c);
          LVar2 = RegEnumKeyExA(local_8,dwIndex,lpName,lpcchName,lpReserved,lpClass,lpcchClass,
                                lpftLastWriteTime);
          if (LVar2 != 0) break;
          pCVar3 = FUN_004037bc(local_c);
          iVar4 = FUN_0042dd54(local_8,pCVar3);
          if (iVar4 != 0) {
            dwIndex = dwIndex + 1;
          }
        }
      }
      RegCloseKey(local_8);
      pcVar1 = pcStack_2c;
    }
  }
  pcStack_2c = pcVar1;
  RegDeleteKeyA(param_1,param_2);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0042de4b;
  pcStack_30 = (code *)0x42de43;
  FUN_00403484((int *)&local_c);
  return;
}


