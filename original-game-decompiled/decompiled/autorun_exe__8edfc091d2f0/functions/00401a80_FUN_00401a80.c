
/* ==== FUN_00401a80 @ 00401a80 ==== 
 * signature: undefined4 __stdcall FUN_00401a80(HMODULE param_1, undefined4 param_2, uint * param_3)
 * body: 00401a80-00401d90
 */

undefined4 FUN_00401a80(HMODULE param_1,undefined4 param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  HFILE hFile;
  LONG LVar4;
  int iVar5;
  undefined4 local_314;
  undefined4 local_310;
  CHAR local_30c;
  char local_30b [259];
  CHAR local_208;
  char local_207 [259];
  CHAR local_104 [260];
  
  local_314 = 0;
  lstrcpyA(&local_208,&DAT_0040f1b8);
  lstrcpyA(&local_30c,&DAT_0040f1b8);
  puVar1 = FUN_00407120(param_3,&DAT_0040e0f0);
  if ((((puVar1 != (uint *)0x0) ||
       (puVar1 = FUN_00407120(param_3,&DAT_0040e0ec), puVar1 != (uint *)0x0)) ||
      (puVar1 = FUN_00407120(param_3,&DAT_0040e0e8), puVar1 != (uint *)0x0)) ||
     (puVar1 = FUN_00407120(param_3,&DAT_0040e0e4), puVar1 != (uint *)0x0)) {
    local_314 = 1;
  }
  puVar1 = FUN_00407120(param_3,&DAT_0040e0e0);
  if (((puVar1 != (uint *)0x0) ||
      (puVar1 = FUN_00407120(param_3,&DAT_0040e0dc), puVar1 != (uint *)0x0)) ||
     ((puVar1 = FUN_00407120(param_3,&DAT_0040e0d8), puVar1 != (uint *)0x0 ||
      (puVar1 = FUN_00407120(param_3,&DAT_0040e0d4), puVar1 != (uint *)0x0)))) {
    puVar2 = (uint *)((int)puVar1 + 3);
    if (*(char *)((int)puVar1 + 3) == '\"') {
      puVar2 = puVar1 + 1;
    }
    lstrcpyA(&local_208,(LPCSTR)puVar2);
    iVar3 = lstrlenA(&local_208);
    iVar5 = 0;
    if (0 < iVar3) {
      do {
        if (((&local_208)[iVar5] == '\"') ||
           (((&local_208)[iVar5] == ' ' && ((local_207[iVar5] == '-' || (local_207[iVar5] == '\\')))
            ))) {
          (&local_208)[iVar5] = '\0';
          break;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar3);
    }
  }
  puVar1 = FUN_00407120(param_3,&DAT_0040e0d0);
  if ((((puVar1 != (uint *)0x0) ||
       (puVar1 = FUN_00407120(param_3,&DAT_0040e0cc), puVar1 != (uint *)0x0)) ||
      (puVar1 = FUN_00407120(param_3,&DAT_0040e0c8), puVar1 != (uint *)0x0)) ||
     (puVar1 = FUN_00407120(param_3,&DAT_0040e0c4), puVar1 != (uint *)0x0)) {
    puVar2 = (uint *)((int)puVar1 + 3);
    if (*(char *)((int)puVar1 + 3) == '\"') {
      puVar2 = puVar1 + 1;
    }
    lstrcpyA(&local_30c,(LPCSTR)puVar2);
    iVar3 = lstrlenA(&local_30c);
    iVar5 = 0;
    if (0 < iVar3) {
      do {
        if (((&local_30c)[iVar5] == '\"') ||
           (((&local_30c)[iVar5] == ' ' && ((local_30b[iVar5] == '-' || (local_30b[iVar5] == '\\')))
            ))) {
          (&local_30c)[iVar5] = '\0';
          break;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar3);
    }
  }
  DAT_0040eea0 = param_1;
  GetModuleFileNameA(param_1,local_104,0x104);
  hFile = _lopen(local_104,0);
  if (hFile != -1) {
    _llseek(hFile,-8,2);
    _lread(hFile,&local_310,4);
    iVar3 = FUN_00401a20(local_310);
    if (iVar3 == 0) {
      DAT_0040f1b4 = FUN_00401a50(hFile);
      if (DAT_0040f1b4 == 0) {
        _lclose(hFile);
        return 0;
      }
    }
    else {
      _lread(hFile,&DAT_0040f1b4,4);
    }
    _llseek(hFile,DAT_0040f1b4,0);
    FUN_00401550();
    FUN_00401640();
    _llseek(hFile,4,1);
    _llseek(hFile,4,1);
    _llseek(hFile,4,1);
    _llseek(hFile,4,1);
    FUN_00401040(hFile);
    iVar5 = 0;
    iVar3 = FUN_004016a0(hFile);
    if (iVar3 == 0) {
      _lclose(hFile);
    }
    else {
      LVar4 = _llseek(hFile,0,1);
      _lclose(hFile);
      FUN_004018d0();
      iVar5 = FUN_004018f0(local_104,LVar4,&DAT_0040eea4,local_314,&local_208,&local_30c);
      FUN_00401940();
    }
    FUN_00401660();
    if (iVar5 != 0) {
      FUN_004019a0();
    }
  }
  return 0;
}


