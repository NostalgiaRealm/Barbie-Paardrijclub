
/* ==== FUN_0040176d @ 0040176d ==== 
 * signature: undefined4 __stdcall FUN_0040176d(undefined4 param_1)
 * body: 0040176d-00401e04
 */

undefined4 FUN_0040176d(undefined4 param_1)

{
  HANDLE pvVar1;
  int iVar2;
  HANDLE hObject;
  undefined4 *puVar3;
  MMRESULT MVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  MMRESULT *pMVar8;
  undefined4 *unaff_FS_OFFSET;
  UINT uExitCode;
  DWORD dwPriorityClass;
  DWORD DVar9;
  CHAR local_498 [1024];
  CHAR local_98 [64];
  undefined4 local_58;
  undefined4 local_54;
  HANDLE local_50;
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  DWORD local_44;
  DWORD local_40;
  HANDLE local_3c;
  HMODULE local_38;
  HANDLE local_34;
  HANDLE local_30;
  HANDLE local_2c;
  HANDLE local_28;
  int *local_24;
  undefined4 *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = DdhelpData_00401010;
  pcStack_10 = FUN_0040342c;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffb5c;
  GetSystemDirectoryA(local_498,0x400);
  SetCurrentDirectoryA(local_498);
  DVar9 = 0x100;
  pvVar1 = GetCurrentProcess();
  SetPriorityClass(pvVar1,DVar9);
  RegisterServiceProcess(0,1);
  DAT_0040718c = param_1;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,s___DDHelpStartupEvent___004060fc);
  iVar2 = FUN_00401f32();
  if ((iVar2 != 0) &&
     (local_28 = CreateFileMappingA((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x170,
                                    s___DDHelpShared___004060e8), local_28 != (HANDLE)0x0)) {
    local_30 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,s___DDHelpMutex___004060d8);
    if (local_30 == (HANDLE)0x0) {
      CloseHandle(local_28);
    }
    else {
      local_2c = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s___DDHelpEvent___004060c8);
      if (local_2c == (HANDLE)0x0) {
        CloseHandle(local_30);
        CloseHandle(local_28);
      }
      else {
        local_34 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s___DDHelpAckEvent___004060b4);
        if (local_34 == (HANDLE)0x0) {
          CloseHandle(local_30);
          CloseHandle(local_28);
          CloseHandle(local_2c);
        }
        else {
          DAT_004071d8 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,
                                      s___DDHelpApmSuspendEvent___00406098);
          if (DAT_004071d8 == (HANDLE)0x0) {
            CloseHandle(local_30);
            CloseHandle(local_28);
            CloseHandle(local_2c);
            CloseHandle(local_34);
          }
          else {
            DAT_00407190 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,1,
                                        s___DDHelpApmResumeEvent___0040607c);
            if (DAT_00407190 == (HANDLE)0x0) {
              CloseHandle(local_30);
              CloseHandle(local_28);
              CloseHandle(local_2c);
              CloseHandle(local_34);
              CloseHandle(DAT_004071d8);
            }
            else {
              hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_004015bf,(LPVOID)0x0,0,
                                     &local_40);
              if (hObject != (HANDLE)0x0) {
                CloseHandle(hObject);
                puVar3 = &DAT_004071c0;
                for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
                  *puVar3 = 0;
                  puVar3 = puVar3 + 1;
                }
                InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_004071c0);
                puVar3 = &DAT_004071a0;
                for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
                  *puVar3 = 0;
                  puVar3 = puVar3 + 1;
                }
                InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_004071a0);
                SetEvent(pvVar1);
                do {
                  while( true ) {
                    do {
                      local_38 = (HMODULE)0x0;
                      DVar9 = WaitForSingleObject(local_2c,0xffffffff);
                    } while (DVar9 == 0xffffffff);
                    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004071c0);
                    puVar3 = MapViewOfFile(local_28,0xf001f,0,0,0);
                    local_20 = puVar3;
                    if (puVar3 != (undefined4 *)0x0) break;
                    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004071c0);
                  }
                  switch(*puVar3) {
                  case 1:
                    FUN_00401692((int)puVar3);
                    break;
                  case 2:
                    FUN_0040111a((byte *)(puVar3 + 6),puVar3[3],puVar3[1]);
                    break;
                  case 3:
                    FUN_004010c0(puVar3[1]);
                    break;
                  case 4:
                    DVar9 = GetCurrentProcessId();
                    local_20[2] = DVar9;
                    break;
                  case 5:
                    iVar2 = FUN_004011e5((LPCSTR)(puVar3 + 6),(LPCSTR)(puVar3 + 0x47),puVar3[5]);
                    puVar3[0x5b] = iVar2;
                    break;
                  case 6:
                    local_38 = (HMODULE)FUN_00401282((LPCSTR)(puVar3 + 6));
                    break;
                  case 7:
                    FUN_00401309();
                    if (DAT_00406030 != (HANDLE)0xffffffff) {
                      CloseHandle(DAT_00406030);
                    }
                    SetEvent(local_34);
                    CloseHandle(local_30);
                    UnmapViewOfFile(local_20);
                    CloseHandle(local_28);
                    CloseHandle(local_2c);
                    CloseHandle(DAT_004071d8);
                    CloseHandle(DAT_00407190);
                    uExitCode = 0;
                    pvVar1 = GetCurrentProcess();
                    TerminateProcess(pvVar1,uExitCode);
                    break;
                  case 8:
                    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004071a0);
                    for (puVar3 = DAT_004071e0; puVar3 != (undefined4 *)0x0;
                        puVar3 = (undefined4 *)*puVar3) {
                      pvVar1 = OpenProcess(0x1f0fff,0,puVar3[1]);
                      if (pvVar1 != (HANDLE)0x0) {
                        TerminateProcess(pvVar1,0);
                      }
                    }
                    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004071a0);
                    break;
                  case 9:
                    pvVar1 = GetCurrentProcess();
                    DVar9 = GetPriorityClass(pvVar1);
                    dwPriorityClass = 0x20;
                    pvVar1 = GetCurrentProcess();
                    SetPriorityClass(pvVar1,dwPriorityClass);
                    pMVar8 = local_20 + 0x5b;
                    puVar3 = local_20 + 0x59;
                    MVar4 = waveOutOpen((LPHWAVEOUT)*puVar3,local_20[0x57],
                                        (LPCWAVEFORMATEX)local_20[0x58],0,0,0);
                    *pMVar8 = MVar4;
                    pvVar1 = GetCurrentProcess();
                    SetPriorityClass(pvVar1,DVar9);
                    if ((*pMVar8 == 0) &&
                       (MVar4 = waveOutGetVolume(*(HWAVEOUT *)*puVar3,&local_44), MVar4 == 0)) {
                      waveOutSetVolume(*(HWAVEOUT *)*puVar3,local_44);
                    }
                    break;
                  case 10:
                    MVar4 = waveOutClose((HWAVEOUT)puVar3[0x57]);
                    puVar3[0x5b] = MVar4;
                    break;
                  case 0xb:
                    MVar4 = timeSetEvent(puVar3[0x57],(uint)puVar3[0x57] >> 1,
                                         (LPTIMECALLBACK)puVar3[0x59],puVar3[0x58],1);
                    puVar3[0x5b] = MVar4;
                    break;
                  case 0xc:
                    MVar4 = timeKillEvent(puVar3[0x57]);
                    puVar3[0x5b] = MVar4;
                    break;
                  case 0xd:
                    if (DAT_00407154 == 0) {
                      DAT_00407154 = 1;
                      pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_00402299,(LPVOID)0x0,0,
                                            &local_40);
                      if (pvVar1 == (HANDLE)0x0) {
                        DAT_00407154 = 0;
                      }
                      else {
                        CloseHandle(pvVar1);
                      }
                    }
                    break;
                  case 0xe:
                    local_54 = puVar3[4];
                    local_58 = puVar3[0x59];
                    wsprintfA(local_98,s___DDHelpModeSetEvent_d___00406060,puVar3[0x57]);
                    pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,local_98);
                    local_50 = pvVar1;
                    local_3c = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_004014be,&local_58,0,
                                            &local_40);
                    if (local_3c != (HANDLE)0x0) {
                      piVar5 = (int *)FUN_00401f07(0xc);
                      if (piVar5 != (int *)0x0) {
                        piVar5[1] = puVar3[0x57];
                        piVar5[2] = (int)pvVar1;
                        *piVar5 = (int)DAT_004071dc;
                        DAT_004071dc = piVar5;
                      }
                      CloseHandle(local_3c);
                    }
                    break;
                  case 0xf:
                    if (DAT_004071dc != (int *)0x0) {
                      piVar5 = DAT_004071dc;
                      piVar7 = (int *)0x0;
                      do {
                        piVar6 = piVar5;
                        if (piVar6[1] == puVar3[0x57]) {
                          piVar5 = (int *)*piVar6;
                          if (piVar7 != (int *)0x0) {
                            *piVar7 = *piVar6;
                            piVar5 = DAT_004071dc;
                          }
                          DAT_004071dc = piVar5;
                          pvVar1 = (HANDLE)piVar6[2];
                          FUN_00401f1a(piVar6);
                          DAT_00406fd8 = 1;
                          SetEvent(pvVar1);
                          break;
                        }
                        piVar5 = (int *)*piVar6;
                        piVar7 = piVar6;
                      } while ((int *)*piVar6 != (int *)0x0);
                    }
                    break;
                  case 0x10:
                    local_24 = puVar3 + 0x5a;
                    if (*local_24 == 0) {
                      *local_24 = (int)local_48;
                    }
                    pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,
                                          (LPTHREAD_START_ROUTINE)puVar3[0x59],(LPVOID)puVar3[0x57],
                                          puVar3[0x58],(LPDWORD)*local_24);
                    puVar3[0x5b] = pvVar1;
                    break;
                  case 0x11:
                    local_8 = 0;
                    local_24 = puVar3 + 0x5a;
                    (*(code *)puVar3[0x59])(*local_24);
                    local_8 = 0xffffffff;
                    break;
                  case 0x12:
                    local_24 = puVar3 + 0x5a;
                    if (*local_24 == 0) {
                      *local_24 = (int)local_4c;
                    }
                    pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,
                                          (LPTHREAD_START_ROUTINE)puVar3[0x59],(LPVOID)puVar3[0x57],
                                          puVar3[0x58],(LPDWORD)*local_24);
                    puVar3[0x5b] = pvVar1;
                    break;
                  case 0x15:
                    pvVar1 = FUN_004012d8();
                    local_20[0x5b] = pvVar1;
                    break;
                  case 0x16:
                    DAT_00406034 = puVar3[0x57];
                  }
                  UnmapViewOfFile(local_20);
                  SetEvent(local_34);
                  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004071c0);
                  if (local_38 != (HMODULE)0x0) {
                    FreeLibrary(local_38);
                  }
                } while( true );
              }
              CloseHandle(local_34);
              CloseHandle(local_30);
              CloseHandle(local_28);
              CloseHandle(local_2c);
              CloseHandle(DAT_004071d8);
              CloseHandle(DAT_00407190);
            }
          }
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return 0;
}


