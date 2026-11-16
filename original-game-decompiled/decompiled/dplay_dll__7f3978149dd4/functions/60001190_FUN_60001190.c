
/* ==== FUN_60001190 @ 60001190 ==== 
 * signature: undefined4 __cdecl FUN_60001190(undefined4 * param_1, undefined4 * param_2, LPCSTR param_3)
 * body: 60001190-600012f0
 */

undefined4 __cdecl FUN_60001190(undefined4 *param_1,undefined4 *param_2,LPCSTR param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  BOOL BVar5;
  HMODULE hModule;
  FARPROC pFVar6;
  int iVar7;
  undefined4 *puVar8;
  CHAR aCStack_308 [260];
  CHAR local_204 [260];
  CHAR aCStack_100 [256];
  
  puVar8 = (undefined4 *)0x0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  puVar4 = (undefined4 *)FUN_60001160(0x40);
  if (puVar4 != (undefined4 *)0x0) {
    puVar8 = FUN_600014f0(puVar4);
  }
  if (puVar8 != (undefined4 *)0x0) {
    if (param_2 != (undefined4 *)0x0) {
      BVar5 = IsBadWritePtr(param_2,4);
      if (BVar5 == 0) {
        hModule = LoadLibraryA(param_3);
        if (hModule != (HMODULE)0x0) {
          pFVar6 = GetProcAddress(hModule,s_CreateNewDirectPlay_6000a3a0);
          if (pFVar6 != (FARPROC)0x0) {
            iVar7 = (*pFVar6)(param_1);
            if (iVar7 != 0) {
              uVar1 = param_1[1];
              puVar8[9] = iVar7;
              uVar2 = *param_1;
              uVar3 = param_1[2];
              puVar8[10] = hModule;
              *param_2 = puVar8;
              puVar8[0xc] = uVar2;
              uVar2 = param_1[3];
              puVar8[0xd] = uVar1;
              puVar8[0xe] = uVar3;
              puVar8[0xf] = uVar2;
              LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
              return 0;
            }
          }
        }
      }
    }
    if (puVar8 != (undefined4 *)0x0) {
      FUN_60001550(puVar8);
      FUN_60001170(puVar8);
    }
  }
  LoadStringA(DAT_6000a380,0x7d1,local_204,0x104);
  LoadStringA(DAT_6000a380,0x7d2,aCStack_308,0x104);
  wsprintfA(aCStack_100,aCStack_308,param_3);
  MessageBoxA((HWND)0x0,aCStack_100,local_204,0);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0x80004005;
}


