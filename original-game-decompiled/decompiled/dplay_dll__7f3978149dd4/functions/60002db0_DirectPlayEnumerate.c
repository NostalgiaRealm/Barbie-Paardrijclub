
/* ==== DirectPlayEnumerate @ 60002db0 ==== 
 * signature: DWORD __stdcall DirectPlayEnumerate(undefined * param_1, undefined4 param_2)
 * body: 60002db0-60002fd3
 */

DWORD DirectPlayEnumerate(undefined *param_1,undefined4 param_2)

{
  LSTATUS LVar1;
  undefined4 *unaff_FS_OFFSET;
  CHAR local_150 [260];
  _FILETIME local_4c;
  DWORD local_44;
  DWORD local_40;
  DWORD local_38 [4];
  HKEY local_28;
  HKEY local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
                    /* 0x2db0  2  DirectPlayEnumerate */
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = helper_seh_scope_10d8;
  pcStack_10 = FUN_60003150;
  *unaff_FS_OFFSET = &local_14;
  local_20 = 1;
  local_38[0] = 0x104;
  local_1c = &stack0xfffffea4;
  local_38[1] = 0x104;
  local_38[2] = 0x104;
  local_38[3] = 0;
  DAT_6000a3f0 = 0;
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Microsoft_DirectPlay_Se_6000a3bc,0,0x20019,
                        &local_24);
  if (LVar1 == 0) {
    local_40 = 0;
    do {
      LVar1 = RegEnumKeyExA(local_24,local_40,&DAT_60004010 + DAT_6000a3f0 * 0x31c,local_38,
                            (LPDWORD)0x0,(LPSTR)0x0,(LPDWORD)0x0,&local_4c);
      if (LVar1 != 0) break;
      local_40 = local_40 + 1;
      LVar1 = RegOpenKeyExA(local_24,&DAT_60004010 + DAT_6000a3f0 * 0x31c,0,0x20019,&local_28);
      if (LVar1 == 0) {
        LVar1 = RegQueryValueExA(local_28,&DAT_6000a404,(LPDWORD)0x0,&local_44,
                                 &DAT_60004114 + DAT_6000a3f0 * 0x31c,local_38 + 1);
        if (LVar1 == 0) {
          LVar1 = RegQueryValueExA(local_28,s_Description_6000a3f8,(LPDWORD)0x0,(LPDWORD)0x0,
                                   &DAT_60004218 + DAT_6000a3f0 * 0x31c,local_38 + 2);
          if (LVar1 == 0) {
            if (local_44 == 2) {
              lstrcpyA(local_150,&DAT_60004114 + DAT_6000a3f0 * 0x31c);
              ExpandEnvironmentStringsA(local_150,&DAT_60004114 + DAT_6000a3f0 * 0x31c,0x104);
            }
            FUN_60002d00((int)(&DAT_60004010 + DAT_6000a3f0 * 0x31c),
                         (int)(&DAT_60004000 + DAT_6000a3f0 * 0x31c));
            DAT_6000a3f0 = DAT_6000a3f0 + 1;
            if (param_1 != (undefined *)0x0) {
              local_8 = 0;
              local_20 = (*(code *)param_1)(DAT_6000a3f0 * 0x31c + 0x60003ce4,
                                            DAT_6000a3f0 * 0x31c + 0x60003efc,1,1,param_2);
              local_8 = 0xffffffff;
            }
          }
        }
        RegCloseKey(local_28);
      }
      local_38[0] = 0x104;
      local_38[1] = 0x104;
      local_38[2] = 0x104;
      if (0x1f < DAT_6000a3f0) {
        local_20 = 0;
      }
    } while (local_20 != 0);
    RegCloseKey(local_24);
    if (param_1 == (undefined *)0x0) {
      local_38[3] = 0x80070057;
    }
  }
  else {
    local_38[3] = 0x80004005;
  }
  *unaff_FS_OFFSET = local_14;
  return local_38[3];
}


