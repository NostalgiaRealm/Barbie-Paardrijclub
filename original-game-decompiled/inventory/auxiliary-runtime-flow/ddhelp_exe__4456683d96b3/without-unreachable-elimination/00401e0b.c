/* Supplemental reconstructed pseudocode for FUN_00401e0b at 00401e0b.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[00401e0b, 00401eae]]
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00401e0b(void)

{
  undefined4 *puVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  DWORD DVar5;
  LPVOID pvVar6;
  int iVar7;
  undefined4 uVar8;
  MMRESULT MVar9;
  HANDLE pvVar10;
  undefined4 *puVar11;
  int *piVar12;
  HANDLE pvVar13;
  int *piVar14;
  int *piVar15;
  undefined1 *puVar16;
  int unaff_EBP;
  MMRESULT *pMVar18;
  undefined4 *puVar17;
  
  puVar16 = *(undefined1 **)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  do {
    do {
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar16 + -8) = 0x401e83;
      UnmapViewOfFile(*(LPCVOID *)(puVar16 + -4));
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)(puVar16 + -8) = 0x401e8c;
      SetEvent(*(HANDLE *)(puVar16 + -4));
      *(undefined4 **)(puVar16 + -4) = &DAT_004071c0;
      *(undefined4 *)(puVar16 + -8) = 0x401e97;
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(puVar16 + -4));
      if (*(int *)(unaff_EBP + -0x34) != 0) {
        *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x34);
        *(undefined4 *)(puVar16 + -8) = 0x401eaa;
        FreeLibrary(*(HMODULE *)(puVar16 + -4));
      }
      while( true ) {
        do {
          *(undefined4 *)(puVar16 + -4) = 0xffffffff;
          *(undefined4 *)(puVar16 + -8) = *(undefined4 *)(unaff_EBP + -0x28);
          *(undefined4 *)(unaff_EBP + -0x34) = 0;
          *(undefined4 *)(puVar16 + -0xc) = 0x4019e5;
          DVar5 = WaitForSingleObject(*(HANDLE *)(puVar16 + -8),*(DWORD *)(puVar16 + -4));
        } while (DVar5 == 0xffffffff);
        *(undefined4 **)(puVar16 + -4) = &DAT_004071c0;
        *(undefined4 *)(puVar16 + -8) = 0x4019f6;
        EnterCriticalSection(*(LPCRITICAL_SECTION *)(puVar16 + -4));
        *(undefined4 *)(puVar16 + -4) = 0;
        *(undefined4 *)(puVar16 + -8) = 0;
        *(undefined4 *)(puVar16 + -0xc) = 0;
        *(undefined4 *)(puVar16 + -0x10) = 0xf001f;
        *(undefined4 *)(puVar16 + -0x14) = *(undefined4 *)(unaff_EBP + -0x24);
        *(undefined4 *)(puVar16 + -0x18) = 0x401a07;
        pvVar6 = MapViewOfFile(*(HANDLE *)(puVar16 + -0x14),*(DWORD *)(puVar16 + -0x10),
                               *(DWORD *)(puVar16 + -0xc),*(DWORD *)(puVar16 + -8),
                               *(SIZE_T *)(puVar16 + -4));
        *(LPVOID *)(unaff_EBP + -0x1c) = pvVar6;
        if (pvVar6 != (LPVOID)0x0) break;
        *(undefined4 **)(puVar16 + -4) = &DAT_004071c0;
        *(undefined4 *)(puVar16 + -8) = 0x401a15;
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)(puVar16 + -4));
      }
    } while (false);
    switch(**(undefined4 **)(unaff_EBP + -0x1c)) {
    case 1:
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar16 + -8) = 0x401a35;
      FUN_00401692(*(int *)(puVar16 + -4));
      break;
    case 2:
      iVar4 = *(int *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(puVar16 + -8) = *(undefined4 *)(iVar4 + 0xc);
      *(int *)(puVar16 + -0xc) = iVar4 + 0x18;
      *(undefined4 *)(puVar16 + -0x10) = 0x401a4f;
      FUN_0040111a(*(byte **)(puVar16 + -0xc),*(int *)(puVar16 + -8),*(undefined4 *)(puVar16 + -4));
      break;
    case 3:
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 4);
      *(undefined4 *)(puVar16 + -8) = 0x401a62;
      FUN_004010c0(*(int *)(puVar16 + -4));
      break;
    case 4:
      *(undefined4 *)(puVar16 + -4) = 0x401a70;
      DVar5 = GetCurrentProcessId();
      *(DWORD *)(*(int *)(unaff_EBP + -0x1c) + 8) = DVar5;
      break;
    case 5:
      iVar4 = *(int *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(iVar4 + 0x14);
      *(int *)(puVar16 + -8) = iVar4 + 0x11c;
      *(int *)(puVar16 + -0xc) = iVar4 + 0x18;
      *(undefined4 *)(puVar16 + -0x10) = 0x401a91;
      iVar7 = FUN_004011e5(*(LPCSTR *)(puVar16 + -0xc),*(LPCSTR *)(puVar16 + -8),
                           *(undefined4 *)(puVar16 + -4));
      *(int *)(iVar4 + 0x16c) = iVar7;
      break;
    case 6:
      *(int *)(puVar16 + -4) = *(int *)(unaff_EBP + -0x1c) + 0x18;
      *(undefined4 *)(puVar16 + -8) = 0x401aab;
      uVar8 = FUN_00401282(*(LPCSTR *)(puVar16 + -4));
      *(undefined4 *)(unaff_EBP + -0x34) = uVar8;
      break;
    case 7:
      *(undefined4 *)(puVar16 + -4) = 0x401abb;
      FUN_00401309();
      if (DAT_00406030 != -1) {
        *(int *)(puVar16 + -4) = DAT_00406030;
        *(undefined4 *)(puVar16 + -8) = 0x401ad0;
        CloseHandle(*(HANDLE *)(puVar16 + -4));
      }
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)(puVar16 + -8) = 0x401ad9;
      SetEvent(*(HANDLE *)(puVar16 + -4));
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)(puVar16 + -8) = 0x401ae2;
      CloseHandle(*(HANDLE *)(puVar16 + -4));
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar16 + -8) = 0x401aeb;
      UnmapViewOfFile(*(LPCVOID *)(puVar16 + -4));
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar16 + -8) = 0x401af4;
      CloseHandle(*(HANDLE *)(puVar16 + -4));
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)(puVar16 + -8) = 0x401afd;
      CloseHandle(*(HANDLE *)(puVar16 + -4));
      *(undefined4 *)(puVar16 + -4) = DAT_004071d8;
      *(undefined4 *)(puVar16 + -8) = 0x401b09;
      CloseHandle(*(HANDLE *)(puVar16 + -4));
      *(undefined4 *)(puVar16 + -4) = DAT_00407190;
      *(undefined4 *)(puVar16 + -8) = 0x401b15;
      CloseHandle(*(HANDLE *)(puVar16 + -4));
      *(undefined4 *)(puVar16 + -4) = 0;
      *(undefined4 *)(puVar16 + -8) = 0x401b1d;
      pvVar13 = GetCurrentProcess();
      *(HANDLE *)(puVar16 + -8) = pvVar13;
      *(undefined4 *)(puVar16 + -0xc) = 0x401b24;
      TerminateProcess(*(HANDLE *)(puVar16 + -8),*(UINT *)(puVar16 + -4));
      break;
    case 8:
      *(undefined4 **)(puVar16 + -4) = &DAT_004071a0;
      *(undefined4 *)(puVar16 + -8) = 0x401b34;
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(puVar16 + -4));
      for (puVar11 = DAT_004071e0; puVar11 != (undefined4 *)0x0; puVar11 = (undefined4 *)*puVar11) {
        *(undefined4 *)(puVar16 + -4) = puVar11[1];
        *(undefined4 *)(puVar16 + -8) = 0;
        *(undefined4 *)(puVar16 + -0xc) = 0x1f0fff;
        *(undefined4 *)(puVar16 + -0x10) = 0x401b4e;
        pvVar13 = OpenProcess(*(DWORD *)(puVar16 + -0xc),*(BOOL *)(puVar16 + -8),
                              *(DWORD *)(puVar16 + -4));
        if (pvVar13 != (HANDLE)0x0) {
          *(undefined4 *)(puVar16 + -4) = 0;
          *(HANDLE *)(puVar16 + -8) = pvVar13;
          *(undefined4 *)(puVar16 + -0xc) = 0x401b5b;
          TerminateProcess(*(HANDLE *)(puVar16 + -8),*(UINT *)(puVar16 + -4));
        }
      }
      *(undefined4 **)(puVar16 + -4) = &DAT_004071a0;
      *(undefined4 *)(puVar16 + -8) = 0x401b6c;
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(puVar16 + -4));
      break;
    case 9:
      *(undefined4 *)(puVar16 + -4) = 0x401b77;
      pvVar13 = GetCurrentProcess();
      *(HANDLE *)(puVar16 + -4) = pvVar13;
      *(undefined4 *)(puVar16 + -8) = 0x401b7e;
      DVar5 = GetPriorityClass(*(HANDLE *)(puVar16 + -4));
      *(undefined4 *)(puVar16 + -4) = 0x20;
      *(undefined4 *)(puVar16 + -8) = 0x401b88;
      pvVar13 = GetCurrentProcess();
      *(HANDLE *)(puVar16 + -8) = pvVar13;
      *(undefined4 *)(puVar16 + -0xc) = 0x401b8f;
      SetPriorityClass(*(HANDLE *)(puVar16 + -8),*(DWORD *)(puVar16 + -4));
      iVar4 = *(int *)(unaff_EBP + -0x1c);
      pMVar18 = (MMRESULT *)(*(int *)(unaff_EBP + -0x1c) + 0x16c);
      *(undefined4 *)(puVar16 + -4) = 0;
      puVar11 = (undefined4 *)(iVar4 + 0x164);
      *(undefined4 *)(puVar16 + -8) = 0;
      *(undefined4 *)(puVar16 + -0xc) = 0;
      *(undefined4 *)(puVar16 + -0x10) = *(undefined4 *)(iVar4 + 0x160);
      *(undefined4 *)(puVar16 + -0x14) = *(undefined4 *)(iVar4 + 0x15c);
      *(undefined4 *)(puVar16 + -0x18) = *puVar11;
      *(undefined4 *)(puVar16 + -0x1c) = 0x401bbb;
      MVar9 = waveOutOpen(*(LPHWAVEOUT *)(puVar16 + -0x18),*(UINT *)(puVar16 + -0x14),
                          *(LPCWAVEFORMATEX *)(puVar16 + -0x10),*(DWORD_PTR *)(puVar16 + -0xc),
                          *(DWORD_PTR *)(puVar16 + -8),*(DWORD *)(puVar16 + -4));
      *(DWORD *)(puVar16 + -4) = DVar5;
      *pMVar18 = MVar9;
      *(undefined4 *)(puVar16 + -8) = 0x401bc4;
      pvVar13 = GetCurrentProcess();
      *(HANDLE *)(puVar16 + -8) = pvVar13;
      *(undefined4 *)(puVar16 + -0xc) = 0x401bcb;
      SetPriorityClass(*(HANDLE *)(puVar16 + -8),*(DWORD *)(puVar16 + -4));
      if (*pMVar18 == 0) {
        puVar1 = (undefined4 *)*puVar11;
        *(int *)(puVar16 + -4) = unaff_EBP + -0x40;
        *(undefined4 *)(puVar16 + -8) = *puVar1;
        *(undefined4 *)(puVar16 + -0xc) = 0x401be2;
        MVar9 = waveOutGetVolume(*(HWAVEOUT *)(puVar16 + -8),*(LPDWORD *)(puVar16 + -4));
        if (MVar9 == 0) {
          puVar11 = (undefined4 *)*puVar11;
          *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x40);
          *(undefined4 *)(puVar16 + -8) = *puVar11;
          *(undefined4 *)(puVar16 + -0xc) = 0x401bf7;
          waveOutSetVolume(*(HWAVEOUT *)(puVar16 + -8),*(DWORD *)(puVar16 + -4));
        }
      }
      break;
    case 10:
      iVar4 = *(int *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(iVar4 + 0x15c);
      *(undefined4 *)(puVar16 + -8) = 0x401c0b;
      MVar9 = waveOutClose(*(HWAVEOUT *)(puVar16 + -4));
      *(MMRESULT *)(iVar4 + 0x16c) = MVar9;
      break;
    case 0xb:
      iVar4 = *(int *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar16 + -4) = 1;
      *(undefined4 *)(puVar16 + -8) = *(undefined4 *)(iVar4 + 0x160);
      *(undefined4 *)(puVar16 + -0xc) = *(undefined4 *)(iVar4 + 0x164);
      uVar2 = *(uint *)(iVar4 + 0x15c);
      *(uint *)(puVar16 + -0x10) = uVar2 >> 1;
      *(uint *)(puVar16 + -0x14) = uVar2;
      *(undefined4 *)(puVar16 + -0x18) = 0x401c39;
      MVar9 = timeSetEvent(*(UINT *)(puVar16 + -0x14),*(UINT *)(puVar16 + -0x10),
                           *(LPTIMECALLBACK *)(puVar16 + -0xc),*(DWORD_PTR *)(puVar16 + -8),
                           *(UINT *)(puVar16 + -4));
      *(MMRESULT *)(iVar4 + 0x16c) = MVar9;
      break;
    case 0xc:
      iVar4 = *(int *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(iVar4 + 0x15c);
      *(undefined4 *)(puVar16 + -8) = 0x401c53;
      MVar9 = timeKillEvent(*(UINT *)(puVar16 + -4));
      *(MMRESULT *)(iVar4 + 0x16c) = MVar9;
      break;
    case 0xd:
      if (DAT_00407154 == 0) {
        DAT_00407154 = 1;
        *(int *)(puVar16 + -4) = unaff_EBP + -0x3c;
        *(undefined4 *)(puVar16 + -8) = 0;
        *(undefined4 *)(puVar16 + -0xc) = 0;
        *(code **)(puVar16 + -0x10) = FUN_00402299;
        *(undefined4 *)(puVar16 + -0x14) = 0;
        *(undefined4 *)(puVar16 + -0x18) = 0;
        *(undefined4 *)(puVar16 + -0x1c) = 0x401c89;
        pvVar13 = CreateThread(*(LPSECURITY_ATTRIBUTES *)(puVar16 + -0x18),
                               *(SIZE_T *)(puVar16 + -0x14),
                               *(LPTHREAD_START_ROUTINE *)(puVar16 + -0x10),
                               *(LPVOID *)(puVar16 + -0xc),*(DWORD *)(puVar16 + -8),
                               *(LPDWORD *)(puVar16 + -4));
        if (pvVar13 == (HANDLE)0x0) {
          DAT_00407154 = 0;
        }
        else {
          *(HANDLE *)(puVar16 + -4) = pvVar13;
          *(undefined4 *)(puVar16 + -8) = 0x401c9f;
          CloseHandle(*(HANDLE *)(puVar16 + -4));
        }
      }
      break;
    case 0xe:
      iVar4 = *(int *)(unaff_EBP + -0x1c);
      *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(iVar4 + 0x10);
      *(undefined4 *)(unaff_EBP + -0x54) = *(undefined4 *)(iVar4 + 0x164);
      *(int *)(puVar16 + -4) = *(int *)(iVar4 + 0x15c);
      *(char **)(puVar16 + -8) = s___DDHelpModeSetEvent_d___00406060;
      *(int *)(puVar16 + -0xc) = unaff_EBP + -0x94;
      *(undefined4 *)(puVar16 + -0x10) = 0x401cd2;
      wsprintfA(*(LPSTR *)(puVar16 + -0xc),*(LPCSTR *)(puVar16 + -8));
      *(int *)(puVar16 + -4) = unaff_EBP + -0x94;
      *(undefined4 *)(puVar16 + -8) = 0;
      *(undefined4 *)(puVar16 + -0xc) = 0;
      *(undefined4 *)(puVar16 + -0x10) = 0;
      *(undefined4 *)(puVar16 + -0x14) = 0x401ce5;
      pvVar13 = CreateEventA(*(LPSECURITY_ATTRIBUTES *)(puVar16 + -0x10),*(BOOL *)(puVar16 + -0xc),
                             *(BOOL *)(puVar16 + -8),*(LPCSTR *)(puVar16 + -4));
      *(HANDLE *)(unaff_EBP + -0x4c) = pvVar13;
      *(int *)(puVar16 + -4) = unaff_EBP + -0x3c;
      *(undefined4 *)(puVar16 + -8) = 0;
      *(int *)(puVar16 + -0xc) = unaff_EBP + -0x54;
      *(code **)(puVar16 + -0x10) = FUN_004014be;
      *(undefined4 *)(puVar16 + -0x14) = 0;
      *(undefined4 *)(puVar16 + -0x18) = 0;
      *(undefined4 *)(puVar16 + -0x1c) = 0x401d00;
      pvVar10 = CreateThread(*(LPSECURITY_ATTRIBUTES *)(puVar16 + -0x18),
                             *(SIZE_T *)(puVar16 + -0x14),
                             *(LPTHREAD_START_ROUTINE *)(puVar16 + -0x10),
                             *(LPVOID *)(puVar16 + -0xc),*(DWORD *)(puVar16 + -8),
                             *(LPDWORD *)(puVar16 + -4));
      *(HANDLE *)(unaff_EBP + -0x38) = pvVar10;
      if (pvVar10 != (HANDLE)0x0) {
        *(undefined4 *)(puVar16 + -4) = 0xc;
        *(undefined4 *)(puVar16 + -8) = 0x401d12;
        piVar12 = (int *)FUN_00401f07(*(SIZE_T *)(puVar16 + -4));
        if (piVar12 != (int *)0x0) {
          piVar12[1] = *(int *)(iVar4 + 0x15c);
          piVar12[2] = (int)pvVar13;
          *piVar12 = (int)DAT_004071dc;
          DAT_004071dc = piVar12;
        }
        *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(unaff_EBP + -0x38);
        *(undefined4 *)(puVar16 + -8) = 0x401d37;
        CloseHandle(*(HANDLE *)(puVar16 + -4));
      }
      break;
    case 0xf:
      if (DAT_004071dc != (int *)0x0) {
        piVar12 = DAT_004071dc;
        piVar15 = (int *)0x0;
        do {
          piVar14 = piVar12;
          if (piVar14[1] == *(int *)(*(int *)(unaff_EBP + -0x1c) + 0x15c)) {
            piVar12 = (int *)*piVar14;
            if (piVar15 != (int *)0x0) {
              *piVar15 = *piVar14;
              piVar12 = DAT_004071dc;
            }
            DAT_004071dc = piVar12;
            iVar4 = piVar14[2];
            *(int **)(puVar16 + -4) = piVar14;
            *(undefined4 *)(puVar16 + -8) = 0x401d7f;
            FUN_00401f1a(*(LPVOID *)(puVar16 + -4));
            DAT_00406fd8 = 1;
            *(int *)(puVar16 + -4) = iVar4;
            *(undefined4 *)(puVar16 + -8) = 0x401d93;
            SetEvent(*(HANDLE *)(puVar16 + -4));
            break;
          }
          piVar12 = (int *)*piVar14;
          piVar15 = piVar14;
        } while ((int *)*piVar14 != (int *)0x0);
      }
      break;
    case 0x10:
      piVar12 = (int *)(*(int *)(unaff_EBP + -0x1c) + 0x168);
      *(int **)(unaff_EBP + -0x20) = piVar12;
      if (*piVar12 == 0) {
        **(int **)(unaff_EBP + -0x20) = unaff_EBP + -0x44;
      }
      iVar4 = *(int *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar16 + -4) = **(undefined4 **)(unaff_EBP + -0x20);
      *(undefined4 *)(puVar16 + -8) = *(undefined4 *)(iVar4 + 0x160);
      *(undefined4 *)(puVar16 + -0xc) = *(undefined4 *)(iVar4 + 0x15c);
      *(undefined4 *)(puVar16 + -0x10) = *(undefined4 *)(iVar4 + 0x164);
      *(undefined4 *)(puVar16 + -0x14) = 0;
      *(undefined4 *)(puVar16 + -0x18) = 0;
      *(undefined4 *)(puVar16 + -0x1c) = 0x401dd4;
      pvVar13 = CreateThread(*(LPSECURITY_ATTRIBUTES *)(puVar16 + -0x18),
                             *(SIZE_T *)(puVar16 + -0x14),
                             *(LPTHREAD_START_ROUTINE *)(puVar16 + -0x10),
                             *(LPVOID *)(puVar16 + -0xc),*(DWORD *)(puVar16 + -8),
                             *(LPDWORD *)(puVar16 + -4));
      *(HANDLE *)(iVar4 + 0x16c) = pvVar13;
      break;
    case 0x11:
      *(undefined4 *)(unaff_EBP + -4) = 0;
      puVar11 = (undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 0x168);
      *(undefined4 **)(unaff_EBP + -0x20) = puVar11;
      *(undefined4 *)(puVar16 + -4) = *puVar11;
      pcVar3 = *(code **)(*(int *)(unaff_EBP + -0x1c) + 0x164);
      puVar17 = (undefined4 *)(puVar16 + -8);
      puVar16 = puVar16 + -8;
      *puVar17 = 0x401dfc;
      (*pcVar3)();
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      break;
    case 0x12:
      piVar12 = (int *)(*(int *)(unaff_EBP + -0x1c) + 0x168);
      *(int **)(unaff_EBP + -0x20) = piVar12;
      if (*piVar12 == 0) {
        **(int **)(unaff_EBP + -0x20) = unaff_EBP + -0x48;
      }
      iVar4 = *(int *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar16 + -4) = **(undefined4 **)(unaff_EBP + -0x20);
      *(undefined4 *)(puVar16 + -8) = *(undefined4 *)(iVar4 + 0x160);
      *(undefined4 *)(puVar16 + -0xc) = *(undefined4 *)(iVar4 + 0x15c);
      *(undefined4 *)(puVar16 + -0x10) = *(undefined4 *)(iVar4 + 0x164);
      *(undefined4 *)(puVar16 + -0x14) = 0;
      *(undefined4 *)(puVar16 + -0x18) = 0;
      *(undefined4 *)(puVar16 + -0x1c) = 0x401e53;
      pvVar13 = CreateThread(*(LPSECURITY_ATTRIBUTES *)(puVar16 + -0x18),
                             *(SIZE_T *)(puVar16 + -0x14),
                             *(LPTHREAD_START_ROUTINE *)(puVar16 + -0x10),
                             *(LPVOID *)(puVar16 + -0xc),*(DWORD *)(puVar16 + -8),
                             *(LPDWORD *)(puVar16 + -4));
      *(HANDLE *)(iVar4 + 0x16c) = pvVar13;
      break;
    case 0x15:
      *(undefined4 *)(puVar16 + -4) = 0x401e60;
      pvVar13 = FUN_004012d8();
      *(HANDLE *)(*(int *)(unaff_EBP + -0x1c) + 0x16c) = pvVar13;
      break;
    case 0x16:
      DAT_00406034 = *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 0x15c);
    }
  } while( true );
}

