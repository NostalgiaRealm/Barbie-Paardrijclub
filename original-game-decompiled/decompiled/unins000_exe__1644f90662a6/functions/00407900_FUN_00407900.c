
/* ==== FUN_00407900 @ 00407900 ==== 
 * signature: undefined __register FUN_00407900(HKEY param_1, LPCSTR param_2)
 * body: 00407900-004079ef
 */

void FUN_00407900(HKEY param_1,LPCSTR param_2)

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
  pcStack_30 = thunk_FUN_00402ddc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcVar1 = (code *)&stack0xfffffffc;
  if (DAT_0040d07c == 2) {
    LVar2 = ImportThunk_00404a54(param_1,param_2,0,9,&local_8);
    pcVar1 = pcStack_2c;
    if (LVar2 == 0) {
      LVar2 = ImportThunk_00404a5c
                        (local_8,(LPSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,&local_14,
                         (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                         (PFILETIME)0x0);
      if (LVar2 == 0) {
        if ((int)local_14 < 1) {
          local_14 = 1;
        }
        FUN_0040361c((int *)&local_c,local_14);
        dwIndex = 0;
        while( true ) {
          local_10 = local_14 + 1;
          lpftLastWriteTime = &local_1c;
          lpcchClass = (LPDWORD)0x0;
          lpClass = (LPSTR)0x0;
          lpReserved = (LPDWORD)0x0;
          lpcchName = &local_10;
          lpName = FUN_004034b0(local_c);
          LVar2 = ImportThunk_00404a44
                            (local_8,dwIndex,lpName,lpcchName,lpReserved,lpClass,lpcchClass,
                             lpftLastWriteTime);
          if (LVar2 != 0) break;
          pCVar3 = FUN_004034b0(local_c);
          iVar4 = FUN_00407900(local_8,pCVar3);
          if (iVar4 != 0) {
            dwIndex = dwIndex + 1;
          }
        }
      }
      ImportThunk_00404a24(local_8);
      pcVar1 = pcStack_2c;
    }
  }
  pcStack_2c = pcVar1;
  ImportThunk_00404a34(param_1,param_2);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004079f7;
  pcStack_30 = (code *)0x4079ef;
  FUN_00403178((int *)&local_c);
  return;
}


