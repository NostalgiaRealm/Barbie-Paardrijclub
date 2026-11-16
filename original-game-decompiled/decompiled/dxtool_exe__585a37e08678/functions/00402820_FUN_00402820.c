
/* ==== FUN_00402820 @ 00402820 ==== 
 * signature: undefined __stdcall FUN_00402820(void)
 * body: 00402820-00402a55
 */

void FUN_00402820(void)

{
  uchar *puVar1;
  undefined4 *puVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  undefined4 *puVar4;
  int iVar5;
  HGLOBAL pvVar6;
  int *unaff_EBX;
  code *unaff_ESI;
  FARPROC local_118;
  code *pcStack_114;
  LRESULT local_110;
  FARPROC local_10c;
  FARPROC local_108;
  CHAR local_104 [256];
  HWND pHStack_4;
  
  local_110 = 0;
  GetSystemDirectoryA(local_104,0x104);
  lstrcatA(local_104,s__DSOUND_DLL_0040733c);
  hModule = LoadLibraryA(local_104);
  if (hModule != (HMODULE)0x0) {
    pFVar3 = GetProcAddress(hModule,s_DirectSoundEnumerateA_00407324);
    if ((((pFVar3 != (FARPROC)0x0) &&
         (local_10c = GetProcAddress(hModule,s_DirectSoundCaptureEnumerateA_00407304),
         local_10c != (FARPROC)0x0)) &&
        (local_118 = GetProcAddress(hModule,s_DirectSoundCreate_004072f0), local_118 != (FARPROC)0x0
        )) && (local_108 = GetProcAddress(hModule,s_DirectSoundCaptureCreate_004072d4),
              local_108 != (FARPROC)0x0)) {
      (*pFVar3)(FUN_00402280,0);
      puVar2 = DAT_004072ac;
      if (DAT_004072ac != (undefined4 *)0x0) {
        FUN_00402de0(pHStack_4,4,(LRESULT *)&local_118);
        for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
          puVar4 = (undefined4 *)0x0;
          if (puVar2[1] != 0) {
            puVar4 = puVar2 + 2;
          }
          iVar5 = (*unaff_ESI)(puVar4,&stack0xfffffee4,0);
          if (-1 < iVar5) {
            puVar1 = (uchar *)((int)puVar2 + 0x157);
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
            RtlZeroMemory(puVar1,0x60);
            puVar1[0] = '`';
            puVar1[1] = '\0';
            puVar1[2] = '\0';
            puVar1[3] = '\0';
            (**(code **)(*unaff_EBX + 0x10))(unaff_EBX,puVar1);
            FUN_004024c0(pHStack_4,(int)puVar2,(LRESULT)unaff_ESI);
            (**(code **)(*(int *)local_118 + 8))(local_118);
          }
        }
      }
      (*pcStack_114)(FUN_004023a0,0);
      puVar2 = DAT_004072b0;
      if (DAT_004072b0 != (undefined4 *)0x0) {
        FUN_00402de0(pHStack_4,10,&local_110);
        for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
          puVar4 = (undefined4 *)0x0;
          if (puVar2[1] != 0) {
            puVar4 = puVar2 + 2;
          }
          iVar5 = (*local_108)(puVar4,&local_118,0);
          if (-1 < iVar5) {
            puVar1 = (uchar *)((int)puVar2 + 0x157);
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
            RtlZeroMemory(puVar1,0x10);
            puVar1[0] = '\x10';
            puVar1[1] = '\0';
            puVar1[2] = '\0';
            puVar1[3] = '\0';
            (**(code **)(*(int *)local_118 + 0x10))(local_118,puVar1);
            FUN_004026c0(pHStack_4,(int)puVar2,(LRESULT)local_118);
            (**(code **)(*(int *)pcStack_114 + 8))(pcStack_114);
          }
        }
      }
    }
    FreeLibrary(hModule);
  }
  puVar2 = DAT_004072b0;
  if ((DAT_004072ac != (undefined4 *)0x0) || (DAT_004072b0 != (undefined4 *)0x0)) {
    while (puVar2 != (undefined4 *)0x0) {
      DAT_004072b0 = (undefined4 *)*puVar2;
      pvVar6 = GlobalHandle(puVar2);
      GlobalUnlock(pvVar6);
      pvVar6 = GlobalHandle(puVar2);
      GlobalFree(pvVar6);
      puVar2 = DAT_004072b0;
    }
    DAT_004072b0 = (undefined4 *)0x0;
    puVar2 = DAT_004072ac;
    while (DAT_004072ac = puVar2, puVar2 != (undefined4 *)0x0) {
      DAT_004072ac = (undefined4 *)*puVar2;
      pvVar6 = GlobalHandle(puVar2);
      GlobalUnlock(pvVar6);
      pvVar6 = GlobalHandle(puVar2);
      GlobalFree(pvVar6);
      puVar2 = DAT_004072ac;
    }
  }
  return;
}


