
/* ==== FUN_004078fd @ 004078fd ==== 
 * signature: undefined __register FUN_004078fd(HKEY param_1, LPCSTR param_2)
 * body: 004078fd-004078ff
 */

void FUN_004078fd(HKEY param_1,LPCSTR param_2)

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
  _FILETIME _Stack_1c;
  DWORD DStack_14;
  DWORD DStack_10;
  undefined *puStack_c;
  HKEY pHStack_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  puStack_c = (undefined *)0x0;
  pcStack_30 = thunk_FUN_00402ddc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcVar1 = (code *)&stack0xfffffffc;
  if (DAT_0040d07c == 2) {
    LVar2 = RegOpenKeyExA(param_1,param_2,0,9,&pHStack_8);
    pcVar1 = pcStack_2c;
    if (LVar2 == 0) {
      LVar2 = RegQueryInfoKeyA(pHStack_8,(LPSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                               &DStack_14,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                               (LPDWORD)0x0,(PFILETIME)0x0);
      if (LVar2 == 0) {
        if ((int)DStack_14 < 1) {
          DStack_14 = 1;
        }
        FUN_0040361c((int *)&puStack_c,DStack_14);
        dwIndex = 0;
        while( true ) {
          DStack_10 = DStack_14 + 1;
          lpftLastWriteTime = &_Stack_1c;
          lpcchClass = (LPDWORD)0x0;
          lpClass = (LPSTR)0x0;
          lpReserved = (LPDWORD)0x0;
          lpcchName = &DStack_10;
          lpName = FUN_004034b0(puStack_c);
          LVar2 = RegEnumKeyExA(pHStack_8,dwIndex,lpName,lpcchName,lpReserved,lpClass,lpcchClass,
                                lpftLastWriteTime);
          if (LVar2 != 0) break;
          pCVar3 = FUN_004034b0(puStack_c);
          iVar4 = FUN_00407900(pHStack_8,pCVar3);
          if (iVar4 != 0) {
            dwIndex = dwIndex + 1;
          }
        }
      }
      RegCloseKey(pHStack_8);
      pcVar1 = pcStack_2c;
    }
  }
  pcStack_2c = pcVar1;
  RegDeleteKeyA(param_1,param_2);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004079f7;
  pcStack_30 = (code *)0x4079ef;
  FUN_00403178((int *)&puStack_c);
  return;
}


