
/* ==== FUN_004016a0 @ 004016a0 ==== 
 * signature: undefined4 __cdecl FUN_004016a0(HFILE param_1)
 * body: 004016a0-004018ca
 */

undefined4 __cdecl FUN_004016a0(HFILE param_1)

{
  int iVar1;
  HFILE hFile;
  short local_26e;
  undefined4 local_26c;
  uint local_268;
  int local_264;
  undefined1 local_260 [4];
  undefined4 local_25c;
  undefined1 local_258 [4];
  int local_254 [5];
  undefined2 local_240;
  undefined2 local_23e;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  _FILETIME local_21c;
  undefined1 local_214 [4];
  undefined1 local_210 [4];
  _FILETIME local_20c;
  CHAR local_204 [260];
  CHAR local_100 [256];
  
  local_26c = 1;
  local_254[0] = 1;
  local_238 = 2;
  iVar1 = FUN_00401ee0(local_254);
  if ((short)iVar1 != 0) {
    return 0;
  }
  _lread(param_1,&local_26e,2);
  local_264 = 0;
  if (0 < local_26e) {
    do {
      _lread(param_1,&local_268,1);
      _lread(param_1,local_100,local_268 & 0xff);
      local_100[local_268 & 0xff] = '\0';
      _lread(param_1,local_260,2);
      _lread(param_1,local_258,2);
      _lread(param_1,local_210,4);
      _lread(param_1,local_214,4);
      lstrcpyA(local_204,&DAT_0040eea4);
      lstrcatA(local_204,&DAT_0040e080);
      lstrcatA(local_204,local_100);
      _lread(param_1,&local_25c,4);
      hFile = _lcreat(local_204,0);
      if (hFile == -1) {
        local_26c = 0;
        break;
      }
      local_254[0] = 3;
      local_254[1] = 0;
      local_254[2] = 0;
      local_254[3] = local_25c;
      local_240 = (undefined2)param_1;
      local_23e = (undefined2)hFile;
      local_23c = 9;
      local_238 = 0;
      local_234 = 0;
      local_230 = 0x10000;
      local_22c = 0;
      local_228 = 0;
      iVar1 = FUN_00401ee0(local_254);
      if ((short)iVar1 != 0) {
        local_26c = 0;
        _lclose(hFile);
        break;
      }
      _lclose(hFile);
      DosDateTimeToFileTime(local_260._0_2_,local_258._0_2_,&local_21c);
      LocalFileTimeToFileTime(&local_21c,&local_20c);
      FUN_00401000(local_204,(FILETIME *)0x0,(FILETIME *)0x0,&local_20c);
      iVar1 = local_264;
      if (local_264 == 0) {
        lstrcpyA(&DAT_0040f0b0,local_204);
      }
      local_264 = iVar1 + 1;
    } while (local_264 < local_26e);
  }
  local_254[0] = 4;
  iVar1 = FUN_00401ee0(local_254);
  if ((short)iVar1 != 0) {
    local_26c = 0;
  }
  return local_26c;
}


