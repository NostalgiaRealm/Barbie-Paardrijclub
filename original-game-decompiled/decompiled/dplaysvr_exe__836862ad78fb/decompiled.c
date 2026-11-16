/* Ghidra 12.1.4 generated C-like pseudocode for dplaysvr.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined4 __cdecl FUN_00401000(undefined4 * param_1)
 * body: 00401000-0040105d
 */

undefined4 __cdecl FUN_00401000(undefined4 *param_1)

{
  int iVar1;
  undefined1 local_34 [52];
  
  *param_1 = 0;
  iVar1 = (*DAT_00406178)(local_34,0x32);
  if (iVar1 != 0) {
    (*DAT_00406168)();
    return 0x80004005;
  }
  iVar1 = (*DAT_00406154)(&stack0xffffffc4);
  if (iVar1 == 0) {
    (*DAT_00406168)();
    return 0x80004005;
  }
  *param_1 = *(undefined4 *)**(undefined4 **)(iVar1 + 0xc);
  return 0;
}



/* ==== FUN_00401060 @ 00401060 ==== 
 * signature: int __cdecl FUN_00401060(int param_1)
 * body: 00401060-00401111
 */

int __cdecl FUN_00401060(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined2 *puVar3;
  
  bVar1 = false;
  puVar3 = DAT_00406174;
  if ((DAT_00406160 != 0) || (iVar2 = FUN_00401500(), puVar3 = DAT_00406174, -1 < iVar2)) {
    while ((puVar3 != (undefined2 *)0x0 && (!bVar1))) {
      if (*(int *)(param_1 + 4) == *(int *)(puVar3 + 8)) {
        bVar1 = true;
      }
      puVar3 = *(undefined2 **)(puVar3 + 10);
    }
    puVar3 = (undefined2 *)FUN_00401b30(0x18);
    if (puVar3 == (undefined2 *)0x0) {
      return -0x7ff8fff2;
    }
    *(undefined4 *)(puVar3 + 8) = *(undefined4 *)(param_1 + 4);
    *puVar3 = 2;
    iVar2 = FUN_00401000((undefined4 *)(puVar3 + 2));
    if (iVar2 < 0) {
      FUN_00401b50(puVar3);
      return -0x7788ff06;
    }
    puVar3[1] = *(undefined2 *)(param_1 + 8);
    *(undefined2 **)(puVar3 + 10) = DAT_00406174;
    DAT_00406174 = puVar3;
    if (!bVar1) {
      FUN_00401820(param_1);
    }
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_00401120 @ 00401120 ==== 
 * signature: undefined4 __stdcall FUN_00401120(int param_1, int param_2)
 * body: 00401120-004011aa
 */

undefined4 FUN_00401120(int param_1,int param_2)

{
  LPVOID pvVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  bool bVar4;
  LPVOID local_4;
  
  bVar4 = false;
  pvVar1 = (LPVOID)0x0;
  pvVar2 = DAT_00406174;
  while ((pvVar2 != (LPVOID)0x0 && (!bVar4))) {
    bVar4 = false;
    if ((*(int *)(param_1 + 4) == *(int *)((int)pvVar2 + 0x10)) &&
       ((param_2 != 0 || (*(short *)((int)pvVar2 + 2) == *(short *)(param_1 + 8))))) {
      pvVar3 = *(LPVOID *)((int)pvVar2 + 0x14);
      if (pvVar1 != (LPVOID)0x0) {
        *(LPVOID *)((int)pvVar1 + 0x14) = *(LPVOID *)((int)pvVar2 + 0x14);
        pvVar3 = DAT_00406174;
      }
      DAT_00406174 = pvVar3;
      bVar4 = param_2 == 0;
      if (bVar4) {
        local_4 = (LPVOID)0x0;
      }
      else {
        local_4 = *(LPVOID *)((int)pvVar2 + 0x14);
      }
      FUN_00401b50(pvVar2);
      pvVar2 = local_4;
    }
    else {
      pvVar1 = pvVar2;
      pvVar2 = *(LPVOID *)((int)pvVar2 + 0x14);
    }
  }
  return 0;
}



/* ==== FUN_004011b0 @ 004011b0 ==== 
 * signature: undefined __cdecl FUN_004011b0(int param_1, int param_2)
 * body: 004011b0-004011be
 */

void __cdecl FUN_004011b0(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 4);
  return;
}



/* ==== FUN_004011c0 @ 004011c0 ==== 
 * signature: undefined __cdecl FUN_004011c0(uint * param_1, undefined4 param_2, int param_3)
 * body: 004011c0-0040121b
 */

void __cdecl FUN_004011c0(uint *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_00406174;
  uVar1 = *param_1;
  *param_1 = uVar1 & 0xfffff;
  *param_1 = uVar1 & 0xfffff | 0xcab00000;
  FUN_004011b0((int)param_1,param_3);
  for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x14)) {
    iVar3 = (*DAT_00406164)(DAT_00405034,param_1,param_2,0,iVar2,0x10);
    if (iVar3 == -1) {
      (*DAT_00406168)();
    }
  }
  return;
}



/* ==== FUN_00401220 @ 00401220 ==== 
 * signature: undefined __stdcall FUN_00401220(void)
 * body: 00401220-0040124a;00401257-004012ea
 */

void FUN_00401220(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  SIZE_T SVar4;
  uint *puVar5;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  local_14 = 0x10;
  SVar4 = 0x400;
  puVar1 = (uint *)FUN_00401b30(0x400);
  if (puVar1 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  do {
    while (puVar5 = puVar1, uVar2 = (*DAT_00406158)(DAT_00405030,puVar5,SVar4,0,local_10,&local_14),
          uVar2 != 0xffffffff) {
      puVar1 = puVar5;
      if ((3 < uVar2) && ((*puVar5 & 0xfff00000) == 0xfab00000)) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
        FUN_004011c0(puVar5,uVar2,(int)local_10);
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
      }
    }
    iVar3 = (*DAT_00406168)();
    if (iVar3 != 0x2738) break;
    SVar4 = SVar4 * 2;
    puVar1 = (uint *)FUN_00401b70(puVar5,SVar4);
  } while (puVar1 != (uint *)0x0);
  if (puVar5 != (uint *)0x0) {
    FUN_00401b50(puVar5);
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}



/* ==== FUN_00401300 @ 00401300 ==== 
 * signature: undefined4 __stdcall FUN_00401300(void)
 * body: 00401300-00401428
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00401300(void)

{
  HMODULE hModule;
  int iVar1;
  undefined1 local_190 [400];
  
  hModule = LoadLibraryA(s_wsock32_dll_004050b8);
  if (hModule != (HMODULE)0x0) {
    DAT_0040617c = GetProcAddress(hModule,s_WSAStartup_004050ac);
    if (DAT_0040617c != (FARPROC)0x0) {
      DAT_00406168 = GetProcAddress(hModule,s_WSAGetLastError_0040509c);
      if (DAT_00406168 != (FARPROC)0x0) {
        DAT_00406154 = GetProcAddress(hModule,s_gethostbyname_0040508c);
        if (DAT_00406154 != (FARPROC)0x0) {
          DAT_00406178 = GetProcAddress(hModule,s_gethostname_00405080);
          if (DAT_00406178 != (FARPROC)0x0) {
            DAT_00406164 = GetProcAddress(hModule,s_sendto_00405078);
            if (DAT_00406164 != (FARPROC)0x0) {
              DAT_00406158 = GetProcAddress(hModule,s_recvfrom_0040506c);
              if (DAT_00406158 != (FARPROC)0x0) {
                _DAT_0040616c = GetProcAddress(hModule,s_inet_ntoa_00405060);
                if (_DAT_0040616c != (FARPROC)0x0) {
                  DAT_00406170 = GetProcAddress(hModule,s_closesocket_00405054);
                  if (DAT_00406170 != (FARPROC)0x0) {
                    DAT_00406180 = GetProcAddress(hModule,s_setsockopt_00405048);
                    if (DAT_00406180 != (FARPROC)0x0) {
                      DAT_00406150 = GetProcAddress(hModule,&DAT_00405040);
                      if (DAT_00406150 != (FARPROC)0x0) {
                        DAT_0040615c = GetProcAddress(hModule,s_socket_00405038);
                        if (DAT_0040615c != (FARPROC)0x0) {
                          iVar1 = (*DAT_0040617c)(0x101,local_190);
                          if (iVar1 == 0) {
                            return 0;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FreeLibrary(hModule);
  }
  return 0x887700fa;
}



/* ==== FUN_00401430 @ 00401430 ==== 
 * signature: undefined4 __stdcall FUN_00401430(void)
 * body: 00401430-004014cb
 */

undefined4 FUN_00401430(void)

{
  int iVar1;
  int iVar2;
  int unaff_retaddr;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_8;
  undefined2 uStack_4;
  
  uStack_1c = 0;
  uStack_20 = 2;
  iVar1 = (*DAT_0040615c)(2);
  if (iVar1 != -1) {
    uStack_1c = CONCAT22(uStack_4,2);
    iVar2 = (*DAT_00406150)(iVar1,&uStack_1c,0x10);
    if (iVar2 != -1) {
      if (unaff_retaddr != 0) {
        uStack_20 = 1;
        iVar2 = (*DAT_00406180)(iVar1,0xffff,0x20,&uStack_20,4);
        if (iVar2 == -1) {
          (*DAT_00406168)();
        }
      }
      *piStack_8 = iVar1;
      return 0;
    }
  }
  (*DAT_00406168)();
  if (iVar1 != -1) {
    (*DAT_00406170)(iVar1);
  }
  return 0x80004005;
}



/* ==== FUN_004014d0 @ 004014d0 ==== 
 * signature: undefined __cdecl FUN_004014d0(int * param_1)
 * body: 004014d0-004014f5
 */

void __cdecl FUN_004014d0(int *param_1)

{
  int iVar1;
  
  if (*param_1 != -1) {
    iVar1 = (*DAT_00406170)(*param_1);
    if (iVar1 == -1) {
      (*DAT_00406168)();
    }
    *param_1 = -1;
  }
  return;
}



/* ==== FUN_00401500 @ 00401500 ==== 
 * signature: int __stdcall FUN_00401500(void)
 * body: 00401500-00401593
 */

int FUN_00401500(void)

{
  int iVar1;
  HANDLE pvVar2;
  DWORD local_4;
  
  iVar1 = FUN_00401300();
  if (-1 < iVar1) {
    iVar1 = FUN_00401430();
    if (-1 < iVar1) {
      iVar1 = FUN_00401430();
      if (-1 < iVar1) {
        pvVar2 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_00401220,(LPVOID)0x0,0,&local_4);
        if (pvVar2 != (HANDLE)0x0) {
          DAT_00406160 = 1;
          return 0;
        }
        iVar1 = -0x7fffbffb;
      }
    }
    FUN_004014d0(&DAT_00405030);
    FUN_004014d0(&DAT_00405034);
  }
  return iVar1;
}



/* ==== FUN_004015a0 @ 004015a0 ==== 
 * signature: undefined __stdcall FUN_004015a0(void)
 * body: 004015a0-004015d8
 */

void FUN_004015a0(void)

{
  LPVOID pvVar1;
  LPVOID pvVar2;
  
  pvVar2 = DAT_00406174;
  while (pvVar2 != (LPVOID)0x0) {
    pvVar1 = *(LPVOID *)((int)pvVar2 + 0x14);
    FUN_00401b50(pvVar2);
    pvVar2 = pvVar1;
  }
  FUN_004014d0(&DAT_00405030);
  FUN_004014d0(&DAT_00405034);
  return;
}



/* ==== FUN_004015e0 @ 004015e0 ==== 
 * signature: undefined __stdcall FUN_004015e0(undefined4 * param_1)
 * body: 004015e0-0040160b
 */

void FUN_004015e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  HANDLE hHandle;
  DWORD DVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  hHandle = OpenProcess(0x100400,0,param_1[1]);
  if (hHandle == (HANDLE)0x0) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  DVar4 = WaitForSingleObject(hHandle,0xffffffff);
  if (DVar4 == 0xffffffff) {
    CloseHandle(hHandle);
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
  local_c = param_1[1];
  puVar1 = (undefined4 *)0x0;
  puVar2 = DAT_00406148;
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_0040167b:
      if (DAT_0040614c != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
        CloseHandle(hHandle);
                    /* WARNING: Subroutine does not return */
        ExitThread(0);
      }
      local_10 = 0;
      local_8 = 0;
      local_4 = 0;
      FUN_00401120((int)&local_10,1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
      CloseHandle(hHandle);
                    /* WARNING: Subroutine does not return */
      ExitThread(0);
    }
    if (param_1 == puVar2) {
      puVar3 = (undefined4 *)*puVar2;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = (undefined4 *)*puVar2;
        puVar3 = DAT_00406148;
      }
      DAT_00406148 = puVar3;
      FUN_00401b50(puVar2);
      goto LAB_0040167b;
    }
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



/* ==== thunk_FUN_00401614 @ 0040160c ==== 
 * signature: undefined __stdcall thunk_FUN_00401614(void)
 * body: 0040160c-0040160d
 * thunk to: FUN_00401614
 */

void thunk_FUN_00401614(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  code *unaff_EBX;
  undefined4 *unaff_ESI;
  HANDLE unaff_EDI;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined2 uStack00000024;
  
  DVar4 = WaitForSingleObject(unaff_EDI,0xffffffff);
  if (DVar4 == 0xffffffff) {
    CloseHandle(unaff_EDI);
    (*unaff_EBX)(0);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
  uStack00000014 = unaff_ESI[1];
  puVar1 = (undefined4 *)0x0;
  puVar2 = DAT_00406148;
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_0040167b:
      if (DAT_0040614c != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
        CloseHandle(unaff_EDI);
        (*unaff_EBX)(0);
        return;
      }
      uStack00000018 = 0;
      uStack00000020 = 0;
      uStack00000024 = 0;
      uStack0000001c = uStack00000014;
      FUN_00401120((int)&stack0x00000018,1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
      CloseHandle(unaff_EDI);
      (*unaff_EBX)(0);
      return;
    }
    if (unaff_ESI == puVar2) {
      puVar3 = (undefined4 *)*puVar2;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = (undefined4 *)*puVar2;
        puVar3 = DAT_00406148;
      }
      DAT_00406148 = puVar3;
      FUN_00401b50(puVar2);
      goto LAB_0040167b;
    }
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



/* ==== FUN_0040160e @ 0040160e ==== 
 * signature: undefined __stdcall FUN_0040160e(void)
 * body: 0040160e-00401613
 */

void FUN_0040160e(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  undefined4 *unaff_ESI;
  HANDLE unaff_EDI;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined2 uStack00000024;
  
  DVar4 = WaitForSingleObject(unaff_EDI,0xffffffff);
  if (DVar4 == 0xffffffff) {
    CloseHandle(unaff_EDI);
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
  uStack00000014 = unaff_ESI[1];
  puVar1 = (undefined4 *)0x0;
  puVar2 = DAT_00406148;
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_0040167b:
      if (DAT_0040614c != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
        CloseHandle(unaff_EDI);
                    /* WARNING: Subroutine does not return */
        ExitThread(0);
      }
      uStack00000018 = 0;
      uStack00000020 = 0;
      uStack00000024 = 0;
      uStack0000001c = uStack00000014;
      FUN_00401120((int)&stack0x00000018,1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
      CloseHandle(unaff_EDI);
                    /* WARNING: Subroutine does not return */
      ExitThread(0);
    }
    if (unaff_ESI == puVar2) {
      puVar3 = (undefined4 *)*puVar2;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = (undefined4 *)*puVar2;
        puVar3 = DAT_00406148;
      }
      DAT_00406148 = puVar3;
      FUN_00401b50(puVar2);
      goto LAB_0040167b;
    }
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



/* ==== FUN_00401614 @ 00401614 ==== 
 * signature: undefined __stdcall FUN_00401614(void)
 * body: 00401614-0040162e
 */

void FUN_00401614(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  code *unaff_EBX;
  undefined4 *unaff_ESI;
  HANDLE unaff_EDI;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined2 uStack00000024;
  
  DVar4 = WaitForSingleObject(unaff_EDI,0xffffffff);
  if (DVar4 == 0xffffffff) {
    CloseHandle(unaff_EDI);
    (*unaff_EBX)(0);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
  uStack00000014 = unaff_ESI[1];
  puVar1 = (undefined4 *)0x0;
  puVar2 = DAT_00406148;
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_0040167b:
      if (DAT_0040614c != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
        CloseHandle(unaff_EDI);
        (*unaff_EBX)(0);
        return;
      }
      uStack00000018 = 0;
      uStack00000020 = 0;
      uStack00000024 = 0;
      uStack0000001c = uStack00000014;
      FUN_00401120((int)&stack0x00000018,1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
      CloseHandle(unaff_EDI);
      (*unaff_EBX)(0);
      return;
    }
    if (unaff_ESI == puVar2) {
      puVar3 = (undefined4 *)*puVar2;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = (undefined4 *)*puVar2;
        puVar3 = DAT_00406148;
      }
      DAT_00406148 = puVar3;
      FUN_00401b50(puVar2);
      goto LAB_0040167b;
    }
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



/* ==== thunk_FUN_00401637 @ 0040162f ==== 
 * signature: undefined __stdcall thunk_FUN_00401637(void)
 * body: 0040162f-00401630
 * thunk to: FUN_00401637
 */

void thunk_FUN_00401637(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  code *unaff_EBX;
  code *unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined2 uStack00000024;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
  uStack00000014 = unaff_ESI[1];
  puVar1 = (undefined4 *)0x0;
  puVar2 = DAT_00406148;
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_0040167b:
      if (DAT_0040614c != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
        (*unaff_EBP)();
        (*unaff_EBX)(0);
        return;
      }
      uStack00000018 = 0;
      uStack00000020 = 0;
      uStack00000024 = 0;
      uStack0000001c = uStack00000014;
      FUN_00401120((int)&stack0x00000018,1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
      (*unaff_EBP)();
      (*unaff_EBX)(0);
      return;
    }
    if (unaff_ESI == puVar2) {
      puVar3 = (undefined4 *)*puVar2;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = (undefined4 *)*puVar2;
        puVar3 = DAT_00406148;
      }
      DAT_00406148 = puVar3;
      FUN_00401b50(puVar2);
      goto LAB_0040167b;
    }
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



/* ==== FUN_00401631 @ 00401631 ==== 
 * signature: undefined __stdcall FUN_00401631(void)
 * body: 00401631-00401636
 */

void FUN_00401631(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  code *unaff_EBX;
  undefined4 *unaff_ESI;
  HANDLE unaff_EDI;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined2 uStack00000024;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
  uStack00000014 = unaff_ESI[1];
  puVar1 = (undefined4 *)0x0;
  puVar2 = DAT_00406148;
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_0040167b:
      if (DAT_0040614c != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
        CloseHandle(unaff_EDI);
        (*unaff_EBX)(0);
        return;
      }
      uStack00000018 = 0;
      uStack00000020 = 0;
      uStack00000024 = 0;
      uStack0000001c = uStack00000014;
      FUN_00401120((int)&stack0x00000018,1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
      CloseHandle(unaff_EDI);
      (*unaff_EBX)(0);
      return;
    }
    if (unaff_ESI == puVar2) {
      puVar3 = (undefined4 *)*puVar2;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = (undefined4 *)*puVar2;
        puVar3 = DAT_00406148;
      }
      DAT_00406148 = puVar3;
      FUN_00401b50(puVar2);
      goto LAB_0040167b;
    }
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



/* ==== FUN_00401637 @ 00401637 ==== 
 * signature: undefined __stdcall FUN_00401637(void)
 * body: 00401637-004016cc
 */

void FUN_00401637(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  code *unaff_EBX;
  code *unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined2 uStack00000024;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
  uStack00000014 = unaff_ESI[1];
  puVar1 = (undefined4 *)0x0;
  puVar2 = DAT_00406148;
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_0040167b:
      if (DAT_0040614c != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
        (*unaff_EBP)();
        (*unaff_EBX)(0);
        return;
      }
      uStack00000018 = 0;
      uStack00000020 = 0;
      uStack00000024 = 0;
      uStack0000001c = uStack00000014;
      FUN_00401120((int)&stack0x00000018,1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
      (*unaff_EBP)();
      (*unaff_EBX)(0);
      return;
    }
    if (unaff_ESI == puVar2) {
      puVar3 = (undefined4 *)*puVar2;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = (undefined4 *)*puVar2;
        puVar3 = DAT_00406148;
      }
      DAT_00406148 = puVar3;
      FUN_00401b50(puVar2);
      goto LAB_0040167b;
    }
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



/* ==== FUN_004016e0 @ 004016e0 ==== 
 * signature: undefined __stdcall FUN_004016e0(HWND param_1, UINT param_2, WPARAM param_3, int param_4)
 * body: 004016e0-0040172b
 */

void FUN_004016e0(HWND param_1,UINT param_2,WPARAM param_3,int param_4)

{
  if ((param_2 == 0x16) && (param_4 == 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
    DAT_0040614c = 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
  }
  DefWindowProcA(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_00401730 @ 00401730 ==== 
 * signature: undefined __stdcall FUN_00401730(void)
 * body: 00401730-0040178e
 */

void FUN_00401730(void)

{
  ATOM AVar1;
  HWND pHVar2;
  int iVar3;
  WNDCLASSA local_44;
  tagMSG local_1c;
  
  local_44.lpszClassName = s_DPlayHelpWndClass_004050c8;
  local_44.hbrBackground = GetStockObject(4);
  local_44.hIcon = (HICON)0x0;
  local_44.hCursor = (HCURSOR)0x0;
  local_44.hInstance = DAT_0040612c;
  local_44.lpszMenuName = (LPCSTR)0x0;
  local_44.style = 0;
  local_44.cbWndExtra = 0;
  local_44.lpfnWndProc = FUN_004016e0;
  local_44.cbClsExtra = 0;
  AVar1 = RegisterClassA(&local_44);
  if (AVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  pHVar2 = CreateWindowExA(0,s_DPlayHelpWndClass_004050c8,s_DPlayHelpWndClass_004050c8,0x80000000,0,
                           0,0,0,(HWND)0x0,(HMENU)0x0,DAT_0040612c,(LPVOID)0x0);
  if (pHVar2 == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  iVar3 = GetMessageA(&local_1c,(HWND)0x0,0,0);
  while (iVar3 != 0) {
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    iVar3 = GetMessageA(&local_1c,(HWND)0x0,0,0);
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(1);
}



/* ==== thunk_FUN_00401797 @ 0040178f ==== 
 * signature: undefined __stdcall thunk_FUN_00401797(void)
 * body: 0040178f-00401790
 * thunk to: FUN_00401797
 */

void thunk_FUN_00401797(void)

{
  HWND pHVar1;
  int iVar2;
  code *unaff_ESI;
  
  pHVar1 = CreateWindowExA(0,s_DPlayHelpWndClass_004050c8,s_DPlayHelpWndClass_004050c8,0x80000000,0,
                           0,0,0,(HWND)0x0,(HMENU)0x0,DAT_0040612c,(LPVOID)0x0);
  if (pHVar1 == (HWND)0x0) {
    (*unaff_ESI)(0);
    return;
  }
  iVar2 = GetMessageA((LPMSG)&stack0x00000038,(HWND)0x0,0,0);
  while (iVar2 != 0) {
    TranslateMessage((MSG *)&stack0x00000038);
    DispatchMessageA((MSG *)&stack0x00000038);
    iVar2 = GetMessageA((LPMSG)&stack0x00000038,(HWND)0x0,0,0);
  }
  (*unaff_ESI)(1);
  return;
}



/* ==== FUN_00401791 @ 00401791 ==== 
 * signature: undefined __stdcall FUN_00401791(void)
 * body: 00401791-00401796
 */

void FUN_00401791(void)

{
  HWND pHVar1;
  int iVar2;
  
  pHVar1 = CreateWindowExA(0,s_DPlayHelpWndClass_004050c8,s_DPlayHelpWndClass_004050c8,0x80000000,0,
                           0,0,0,(HWND)0x0,(HMENU)0x0,DAT_0040612c,(LPVOID)0x0);
  if (pHVar1 == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  iVar2 = GetMessageA((LPMSG)&stack0x00000038,(HWND)0x0,0,0);
  while (iVar2 != 0) {
    TranslateMessage((MSG *)&stack0x00000038);
    DispatchMessageA((MSG *)&stack0x00000038);
    iVar2 = GetMessageA((LPMSG)&stack0x00000038,(HWND)0x0,0,0);
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(1);
}



/* ==== FUN_00401797 @ 00401797 ==== 
 * signature: undefined __stdcall FUN_00401797(void)
 * body: 00401797-0040180f
 */

void FUN_00401797(void)

{
  HWND pHVar1;
  int iVar2;
  code *unaff_ESI;
  
  pHVar1 = CreateWindowExA(0,s_DPlayHelpWndClass_004050c8,s_DPlayHelpWndClass_004050c8,0x80000000,0,
                           0,0,0,(HWND)0x0,(HMENU)0x0,DAT_0040612c,(LPVOID)0x0);
  if (pHVar1 == (HWND)0x0) {
    (*unaff_ESI)(0);
    return;
  }
  iVar2 = GetMessageA((LPMSG)&stack0x00000038,(HWND)0x0,0,0);
  while (iVar2 != 0) {
    TranslateMessage((MSG *)&stack0x00000038);
    DispatchMessageA((MSG *)&stack0x00000038);
    iVar2 = GetMessageA((LPMSG)&stack0x00000038,(HWND)0x0,0,0);
  }
  (*unaff_ESI)(1);
  return;
}



/* ==== FUN_00401820 @ 00401820 ==== 
 * signature: undefined __cdecl FUN_00401820(int param_1)
 * body: 00401820-004018ae
 */

void __cdecl FUN_00401820(int param_1)

{
  bool bVar1;
  int *piVar2;
  HANDLE hObject;
  DWORD local_4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
  bVar1 = false;
  if (DAT_00406148 != (int *)0x0) {
    piVar2 = DAT_00406148;
    do {
      if (piVar2[1] == *(int *)(param_1 + 4)) {
        bVar1 = true;
        break;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  if ((!bVar1) && (piVar2 = (int *)FUN_00401b30(8), piVar2 != (int *)0x0)) {
    *piVar2 = (int)DAT_00406148;
    DAT_00406148 = piVar2;
    piVar2[1] = *(int *)(param_1 + 4);
    hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_004015e0,piVar2,0,&local_4);
    if (hObject != (HANDLE)0x0) {
      CloseHandle(hObject);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
  return;
}



/* ==== FUN_004018b0 @ 004018b0 ==== 
 * signature: undefined __stdcall FUN_004018b0(void)
 * body: 004018b0-004018e9
 */

void FUN_004018b0(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = LoadLibraryA(s_kernel32_dll_004050f4);
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,s_RegisterServiceProcess_004050dc);
    if (pFVar1 == (FARPROC)0x0) {
      FreeLibrary(hModule);
      return;
    }
    (*pFVar1)(0,1);
    FreeLibrary(hModule);
  }
  return;
}



/* ==== FUN_004018f0 @ 004018f0 ==== 
 * signature: undefined4 __stdcall FUN_004018f0(undefined4 param_1)
 * body: 004018f0-00401b1d
 */

undefined4 FUN_004018f0(undefined4 param_1)

{
  HANDLE pvVar1;
  int iVar2;
  HANDLE hFileMappingObject;
  HANDLE hObject;
  HANDLE hHandle;
  HANDLE hEvent;
  HANDLE hObject_00;
  DWORD DVar3;
  undefined4 *puVar4;
  UINT uExitCode;
  DWORD local_404;
  CHAR local_400 [1024];
  
  GetSystemDirectoryA(local_400,0x400);
  SetCurrentDirectoryA(local_400);
  FUN_004018b0();
  DAT_0040612c = param_1;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,s___DPHelpStartupEvent___0040514c);
  iVar2 = FUN_00401b90();
  if ((iVar2 != 0) &&
     (hFileMappingObject =
           CreateFileMappingA((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0xe,
                              s___DPHelpShared___00405138), hFileMappingObject != (HANDLE)0x0)) {
    hObject = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,s___DPHelpMutex___00405128);
    if (hObject == (HANDLE)0x0) {
      CloseHandle(hFileMappingObject);
    }
    else {
      hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s___DPHelpEvent___00405118);
      if (hHandle == (HANDLE)0x0) {
        CloseHandle(hObject);
        CloseHandle(hFileMappingObject);
      }
      else {
        hEvent = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s___DPHelpAckEvent___00405104);
        if (hEvent == (HANDLE)0x0) {
          CloseHandle(hObject);
          CloseHandle(hFileMappingObject);
          CloseHandle(hHandle);
        }
        else {
          hObject_00 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_00401730,(LPVOID)0x0,0,
                                    &local_404);
          if (hObject_00 != (HANDLE)0x0) {
            CloseHandle(hObject_00);
            puVar4 = &DAT_00406130;
            for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar4 = 0;
              puVar4 = puVar4 + 1;
            }
            InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
            SetEvent(pvVar1);
            do {
              while( true ) {
                do {
                  DVar3 = WaitForSingleObject(hHandle,0xffffffff);
                } while (DVar3 == 0xffffffff);
                EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
                puVar4 = MapViewOfFile(hFileMappingObject,0xf001f,0,0,0);
                if (puVar4 != (undefined4 *)0x0) break;
                LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
              }
              switch(*puVar4) {
              case 1:
                FUN_004015a0();
                SetEvent(hEvent);
                CloseHandle(hObject);
                UnmapViewOfFile(puVar4);
                CloseHandle(hFileMappingObject);
                CloseHandle(hHandle);
                uExitCode = 0;
                pvVar1 = GetCurrentProcess();
                TerminateProcess(pvVar1,uExitCode);
                break;
              case 2:
                iVar2 = FUN_00401060((int)puVar4);
                *(int *)((int)puVar4 + 10) = iVar2;
                break;
              case 3:
                FUN_00401120((int)puVar4,0);
                break;
              case 4:
                DVar3 = GetCurrentProcessId();
                puVar4[1] = DVar3;
              }
              UnmapViewOfFile(puVar4);
              SetEvent(hEvent);
              LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
            } while( true );
          }
          CloseHandle(hEvent);
          CloseHandle(hObject);
          CloseHandle(hFileMappingObject);
          CloseHandle(hHandle);
        }
      }
    }
  }
  return 0;
}



/* ==== FUN_00401b30 @ 00401b30 ==== 
 * signature: undefined __cdecl FUN_00401b30(SIZE_T param_1)
 * body: 00401b30-00401b46
 */

void __cdecl FUN_00401b30(SIZE_T param_1)

{
  HeapAlloc(DAT_00405164,8,param_1);
  return;
}



/* ==== FUN_00401b50 @ 00401b50 ==== 
 * signature: undefined __cdecl FUN_00401b50(LPVOID param_1)
 * body: 00401b50-00401b69
 */

void __cdecl FUN_00401b50(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_00405164,0,param_1);
  }
  return;
}



/* ==== FUN_00401b70 @ 00401b70 ==== 
 * signature: undefined __cdecl FUN_00401b70(LPVOID param_1, SIZE_T param_2)
 * body: 00401b70-00401b89
 */

void __cdecl FUN_00401b70(LPVOID param_1,SIZE_T param_2)

{
  HeapReAlloc(DAT_00405164,8,param_1,param_2);
  return;
}



/* ==== FUN_00401b90 @ 00401b90 ==== 
 * signature: undefined4 __stdcall FUN_00401b90(void)
 * body: 00401b90-00401bb9
 */

undefined4 FUN_00401b90(void)

{
  if (DAT_00405164 == (HANDLE)0x0) {
    DAT_00405164 = HeapCreate(0,0x2000,0);
    if (DAT_00405164 == (HANDLE)0x0) {
      return 0;
    }
  }
  return 1;
}



/* ==== entry @ 00401bc0 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00401bc0-00401d17
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  HMODULE pHVar4;
  UINT UVar5;
  byte *pbVar6;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  _STARTUPINFOA local_74;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_00404000;
  pcStack_10 = FUN_00402cb0;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff80;
  DVar2 = GetVersion();
  _DAT_0040518c = DVar2 >> 8 & 0xff;
  DAT_00405180 = DVar2 >> 0x10;
  _DAT_00405188 = DVar2 & 0xff;
  _DAT_00405184 = _DAT_00405188 * 0x100 + _DAT_0040518c;
  FUN_00402c90();
  iVar3 = __mtinit();
  if (iVar3 == 0) {
    __amsg_exit(0x10);
  }
  local_8 = 0;
  FUN_004029c0();
  FUN_004029b0();
  DAT_004072ac = (byte *)GetCommandLineA();
  DAT_00405168 = FUN_00402500();
  if ((DAT_00405168 == (LPSTR)0x0) || (DAT_004072ac == (byte *)0x0)) {
    FUN_00401dc0(0xffffffff);
  }
  __setargv();
  FUN_004021a0();
  __cinit(unaff_EDI);
  bVar1 = *DAT_004072ac;
  pbVar6 = DAT_004072ac;
  if (bVar1 == 0x22) {
    pbVar6 = DAT_004072ac + 1;
    if (*pbVar6 != 0x22) {
      do {
        if (*pbVar6 == 0) break;
        iVar3 = __ismbblead((uint)*pbVar6);
        if (iVar3 != 0) {
          pbVar6 = pbVar6 + 1;
        }
        pbVar6 = pbVar6 + 1;
      } while (*pbVar6 != 0x22);
      if (*pbVar6 != 0x22) goto LAB_00401cca;
    }
    pbVar6 = pbVar6 + 1;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar6[1];
      pbVar6 = pbVar6 + 1;
    }
  }
LAB_00401cca:
  bVar1 = *pbVar6;
  while ((bVar1 != 0 && (*pbVar6 < 0x21))) {
    pbVar6 = pbVar6 + 1;
    bVar1 = *pbVar6;
  }
  local_74.dwFlags = 0;
  GetStartupInfoA(&local_74);
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  UVar5 = FUN_004018f0(pHVar4);
  FUN_00401dc0(UVar5);
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_00401d18 @ 00401d18 ==== 
 * signature: undefined __stdcall FUN_00401d18(void)
 * body: 00401d18-00401d32
 */

void FUN_00401d18(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)**(undefined4 **)(unaff_EBP + -0x14);
  __XcptFilter(*(ulong *)(unaff_EBP + -0x20),*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_00401d33 @ 00401d33 ==== 
 * signature: undefined __stdcall FUN_00401d33(void)
 * body: 00401d33-00401d58
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00401d33(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(iVar1 + -8) = 0x401d3f;
  __exit(*(int *)(iVar1 + -4));
}



/* ==== __amsg_exit @ 00401d60 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 00401d60-00401d85
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00405174 == 1) {
    __FF_MSGBANNER();
  }
  FUN_00402dd0(param_1);
  (*(code *)PTR___exit_00405170)(0xff);
  return;
}



/* ==== __cinit @ 00401d90 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 00401d90-00401dbf
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_004072a4 != (code *)0x0) {
    (*DAT_004072a4)();
  }
  __initterm((undefined4 *)&DAT_00405008,(undefined4 *)&DAT_00405010);
  iVar1 = __initterm((undefined4 *)&DAT_00405000,(undefined4 *)&DAT_00405004);
  return iVar1;
}



/* ==== FUN_00401dc0 @ 00401dc0 ==== 
 * signature: undefined __cdecl FUN_00401dc0(UINT param_1)
 * body: 00401dc0-00401dd1
 */

void __cdecl FUN_00401dc0(UINT param_1)

{
  FUN_00401e00(param_1,0,0);
  return;
}



/* ==== __exit @ 00401de0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 00401de0-00401df1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_00401e00(_Code,1,0);
  return;
}



/* ==== FUN_00401e00 @ 00401e00 ==== 
 * signature: undefined __cdecl FUN_00401e00(UINT param_1, int param_2, int param_3)
 * body: 00401e00-00401e89
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00401e00(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_00401e90();
  _DAT_004051b8 = 1;
  DAT_004051b4 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_004072a8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_004072a0 + -4), DAT_004072a8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_004072a8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_00405014,(undefined4 *)&DAT_0040501c);
  }
  __initterm((undefined4 *)&DAT_00405020,(undefined4 *)&DAT_00405024);
  if (param_3 != 0) {
    FUN_00401ea0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_00401e90 @ 00401e90 ==== 
 * signature: undefined __stdcall FUN_00401e90(void)
 * body: 00401e90-00401e9a
 */

void FUN_00401e90(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_00401ea0 @ 00401ea0 ==== 
 * signature: undefined __stdcall FUN_00401ea0(void)
 * body: 00401ea0-00401eaa
 */

void FUN_00401ea0(void)

{
  FUN_00403060(0xd);
  return;
}



/* ==== __initterm @ 00401eb0 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 00401eb0-00401ecf
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== __global_unwind2 @ 00401ed0 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 00401ed0-00401eef
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x401ee8,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_00401ef0 @ 00401ef0 ==== 
 * signature: undefined4 __cdecl FUN_00401ef0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 00401ef0-00401f11
 */

undefined4 __cdecl
FUN_00401ef0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 00401f12 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 00401f12-00401f79
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_00401ef0;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_00401fa6();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== FUN_00401f7a @ 00401f7a ==== 
 * signature: undefined4 __stdcall FUN_00401f7a(void)
 * body: 00401f7a-00401f9c
 */

undefined4 FUN_00401f7a(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_00401ef0) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_00401f9d @ 00401f9d ==== 
 * signature: undefined __fastcall FUN_00401f9d(undefined4 param_1)
 * body: 00401f9d-00401fa5
 */

void __fastcall FUN_00401f9d(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_004051c4 = param_1;
  DAT_004051c0 = in_EAX;
  DAT_004051c8 = unaff_EBP;
  return;
}



/* ==== FUN_00401fa6 @ 00401fa6 ==== 
 * signature: undefined __stdcall FUN_00401fa6(void)
 * body: 00401fa6-00401fbd
 */

void FUN_00401fa6(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_004051c4 = *(undefined4 *)(unaff_EBP + 8);
  DAT_004051c0 = in_EAX;
  DAT_004051c8 = unaff_EBP;
  return;
}



/* ==== __XcptFilter @ 00401fc0 ==== 
 * signature: int __cdecl __XcptFilter(ulong _ExceptionNum, _EXCEPTION_POINTERS * _ExceptionPtr)
 * body: 00401fc0-0040210e
 * note: Library Function - Single Match  __XcptFilter  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __XcptFilter
   
   Library: Visual Studio 1998 Release */

int __cdecl __XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  code *pcVar1;
  void *pvVar2;
  void *pvVar3;
  _ptiddata p_Var4;
  int *piVar5;
  LONG LVar6;
  int iVar7;
  int iVar8;
  
  p_Var4 = __getptd();
  piVar5 = (int *)xcptlookup(_ExceptionNum,*(int **)(p_Var4->_con_ch_buf + 4));
  if ((piVar5 == (int *)0x0) || (pcVar1 = (code *)piVar5[2], pcVar1 == (code *)0x0)) {
    LVar6 = UnhandledExceptionFilter(_ExceptionPtr);
    return LVar6;
  }
  if (pcVar1 == (code *)0x5) {
    piVar5[2] = 0;
    return 1;
  }
  if (pcVar1 == (code *)0x1) {
    return -1;
  }
  pvVar2 = p_Var4->_initaddr;
  p_Var4->_initaddr = _ExceptionPtr;
  if (piVar5[1] == 8) {
    if (DAT_00405248 < DAT_0040524c + DAT_00405248) {
      iVar7 = DAT_00405248 * 0xc;
      iVar8 = DAT_00405248;
      do {
        iVar7 = iVar7 + 0xc;
        iVar8 = iVar8 + 1;
        *(undefined4 *)(*(int *)(p_Var4->_con_ch_buf + 4) + -4 + iVar7) = 0;
      } while (iVar8 < DAT_0040524c + DAT_00405248);
    }
    pvVar3 = p_Var4->_initarg;
    iVar8 = *piVar5;
    if (iVar8 == -0x3fffff72) {
      p_Var4->_initarg = (void *)0x83;
    }
    else if (iVar8 == -0x3fffff70) {
      p_Var4->_initarg = (void *)0x81;
    }
    else if (iVar8 == -0x3fffff6f) {
      p_Var4->_initarg = (void *)0x84;
    }
    else if (iVar8 == -0x3fffff6d) {
      p_Var4->_initarg = (void *)0x85;
    }
    else if (iVar8 == -0x3fffff73) {
      p_Var4->_initarg = (void *)0x82;
    }
    else if (iVar8 == -0x3fffff71) {
      p_Var4->_initarg = (void *)0x86;
    }
    else if (iVar8 == -0x3fffff6e) {
      p_Var4->_initarg = (void *)0x8a;
    }
    (*pcVar1)(8,p_Var4->_initarg);
    p_Var4->_initarg = pvVar3;
  }
  else {
    piVar5[2] = 0;
    (*pcVar1)(piVar5[1]);
  }
  p_Var4->_initaddr = pvVar2;
  return -1;
}



/* ==== xcptlookup @ 00402110 ==== 
 * signature: uint __cdecl xcptlookup(int param_1, int * param_2)
 * body: 00402110-0040213e
 * note: Library Function - Single Match  _xcptlookup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _xcptlookup
   
   Library: Visual Studio 1998 Release */

uint __cdecl xcptlookup(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = param_2;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 3;
  } while (piVar1 < param_2 + DAT_00405254 * 3);
  return -(uint)(*piVar1 == param_1) & (uint)piVar1;
}



/* ==== __ismbblead @ 00402140 ==== 
 * signature: int __cdecl __ismbblead(uint _C)
 * body: 00402140-00402151
 * note: Library Function - Single Match  __ismbblead  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ismbblead
   
   Library: Visual Studio 1998 Release */

int __cdecl __ismbblead(uint _C)

{
  int iVar1;
  
  iVar1 = x_ismbbtype((byte)_C,0,4);
  return iVar1;
}



/* ==== x_ismbbtype @ 00402160 ==== 
 * signature: undefined4 __cdecl x_ismbbtype(byte param_1, uint param_2, byte param_3)
 * body: 00402160-00402199
 * note: Library Function - Single Match  _x_ismbbtype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _x_ismbbtype
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl x_ismbbtype(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((param_3 & *(byte *)((int)&DAT_00405260 + param_1 + 1)) == 0) {
    uVar1 = 0;
    if (param_2 != 0) {
      uVar1 = *(ushort *)(&DAT_004058c2 + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_004021a0 @ 004021a0 ==== 
 * signature: undefined __stdcall FUN_004021a0(void)
 * body: 004021a0-0040227a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004021a0(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar7 = 0;
  cVar1 = *DAT_00405168;
  pcVar6 = DAT_00405168;
  while (cVar1 != '\0') {
    if (*pcVar6 != '=') {
      iVar7 = iVar7 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  }
  piVar2 = (int *)FUN_00403180(iVar7 * 4 + 4);
  _DAT_0040519c = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_00405168;
  pcVar6 = DAT_00405168;
  do {
    if (cVar1 == '\0') {
      FUN_00403160(DAT_00405168);
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (*pcVar6 != '=') {
      iVar7 = FUN_00403180(~uVar3);
      *piVar2 = iVar7;
      if (iVar7 == 0) {
        __amsg_exit(9);
      }
      uVar4 = 0xffffffff;
      pcVar9 = pcVar6;
      do {
        pcVar8 = pcVar9;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar9 = (char *)*piVar2;
      piVar2 = piVar2 + 1;
      pcVar8 = pcVar8 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  } while( true );
}



/* ==== __setargv @ 00402280 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 00402280-0040231a
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_00405fc0,0x104);
  _DAT_004051ac = &DAT_00405fc0;
  pbVar2 = &DAT_00405fc0;
  if (*DAT_004072ac != 0) {
    pbVar2 = DAT_004072ac;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_00403180(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_00405194 = puVar1;
  _DAT_00405190 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 00402320 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 00402320-004024f1
 * note: Library Function - Single Match  _parse_cmdline  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_00405260 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_00405260 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_00402390;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_00402390:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        pbVar4 = pbVar6;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar4 = pbVar6 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar6;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar6 = pbVar4;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_00405260 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_004024c1;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_00405260 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_004024c1:
        pbVar6 = pbVar6 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_00402500 @ 00402500 ==== 
 * signature: LPSTR __stdcall FUN_00402500(void)
 * body: 00402500-0040269a
 */

LPSTR FUN_00402500(void)

{
  char cVar1;
  WCHAR WVar2;
  LPWCH pWVar3;
  SIZE_T cbMultiByte;
  LPSTR pCVar4;
  uint uVar5;
  LPWCH pWVar6;
  char *pcVar7;
  WCHAR *pWVar8;
  int iVar10;
  LPSTR pCVar11;
  LPWCH local_4;
  WCHAR *pWVar9;
  
  pWVar3 = local_4;
  if (DAT_0040525c == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_0040525c = 2;
    }
    else {
      DAT_0040525c = 1;
    }
  }
  if (DAT_0040525c != 1) {
    if (DAT_0040525c != 2) {
      return (LPSTR)0x0;
    }
    if ((local_4 == (LPWCH)0x0) && (local_4 = (LPWCH)GetEnvironmentStrings(), local_4 == (LPWCH)0x0)
       ) {
      return (LPSTR)0x0;
    }
    cVar1 = (char)*local_4;
    pWVar3 = local_4;
    while (cVar1 != '\0') {
      do {
        pWVar6 = pWVar3;
        pWVar3 = (LPWCH)((int)pWVar6 + 1);
      } while (*(char *)pWVar3 != '\0');
      pWVar3 = pWVar6 + 1;
      cVar1 = (char)*pWVar3;
    }
    pcVar7 = (char *)((int)pWVar3 + (1 - (int)local_4));
    pCVar4 = (LPSTR)FUN_00403180((SIZE_T)pcVar7);
    if (pCVar4 == (LPSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)local_4);
      return (LPSTR)0x0;
    }
    pWVar3 = local_4;
    pCVar11 = pCVar4;
    for (uVar5 = (uint)pcVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pCVar11 = *(undefined4 *)pWVar3;
      pWVar3 = pWVar3 + 2;
      pCVar11 = pCVar11 + 4;
    }
    for (uVar5 = (uint)pcVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pCVar11 = (CHAR)*pWVar3;
      pWVar3 = (LPWCH)((int)pWVar3 + 1);
      pCVar11 = pCVar11 + 1;
    }
    FreeEnvironmentStringsA((LPCH)local_4);
    return pCVar4;
  }
  if ((pWVar3 == (LPWCH)0x0) && (pWVar3 = GetEnvironmentStringsW(), pWVar3 == (LPWCH)0x0)) {
    return (LPSTR)0x0;
  }
  WVar2 = *pWVar3;
  pWVar8 = pWVar3;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)pWVar3 >> 1) + 1;
  cbMultiByte = WideCharToMultiByte(0,0,pWVar3,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_00403180(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_00403160(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_004026a0 @ 004026a0 ==== 
 * signature: undefined4 __cdecl FUN_004026a0(int param_1)
 * body: 004026a0-004028c2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004026a0(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(param_1);
  if (CodePage == DAT_00405364) {
    FUN_00403060(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_00403060(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_00405388;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_00405260;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_00405398 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_00405380)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_00405260 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_00405364 = CodePage;
      _DAT_00405368 = _CPtoLCID(CodePage);
      DAT_00405374 = *(undefined4 *)(&DAT_00405390 + local_18 * 0x30);
      DAT_00405370 = *(undefined4 *)(&DAT_0040538c + local_18 * 0x30);
      DAT_00405378 = *(undefined4 *)(local_18 * 0x30 + 0x405394);
      FUN_00403060(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_00405478);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_00405260;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_00405368 = 0;
      DAT_00405364 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_00405260 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_00405260 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_00405364 = CodePage;
      _DAT_00405368 = _CPtoLCID(CodePage);
    }
    DAT_00405370 = 0;
    DAT_00405374 = 0;
    DAT_00405378 = 0;
    FUN_00403060(0x19);
    return 0;
  }
  if (DAT_0040537c == 0) {
    FUN_00403060(0x19);
    return 0xffffffff;
  }
  setSBCS();
  FUN_00403060(0x19);
  return 0;
}



/* ==== getSystemCP @ 004028d0 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 004028d0-0040291c
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0040537c = 1;
                    /* WARNING: Could not recover jumptable at 0x004028ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0040537c = 1;
                    /* WARNING: Could not recover jumptable at 0x00402902. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00405ae0;
  }
  DAT_0040537c = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 00402920 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 00402920-00402957
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== setSBCS @ 00402980 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 00402980-004029ab
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00405260;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00405370 = 0;
  DAT_00405364 = 0;
  _DAT_00405368 = 0;
  DAT_00405374 = 0;
  DAT_00405378 = 0;
  return;
}



/* ==== FUN_004029b0 @ 004029b0 ==== 
 * signature: undefined __stdcall FUN_004029b0(void)
 * body: 004029b0-004029ba
 */

void FUN_004029b0(void)

{
  FUN_004026a0(-3);
  return;
}



/* ==== FUN_004029c0 @ 004029c0 ==== 
 * signature: undefined __stdcall FUN_004029c0(void)
 * body: 004029c0-00402b9a
 */

void FUN_004029c0(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  byte *pbVar3;
  UINT UVar4;
  UINT UVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  UINT *pUVar10;
  int iVar11;
  _STARTUPINFOA local_44;
  
  puVar1 = (undefined4 *)FUN_00403180(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_00407194 = 0x20;
  DAT_004071a0 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_004071a0 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar10 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)(UVar4 + (int)pUVar10);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    UVar5 = UVar4;
    if ((int)DAT_00407194 < (int)UVar4) {
      piVar7 = &DAT_004071a4;
      do {
        puVar1 = (undefined4 *)FUN_00403180(0x480);
        UVar5 = DAT_00407194;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_00407194 = DAT_00407194 + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar7 + 0x480));
        }
        piVar7 = piVar7 + 1;
        UVar5 = UVar4;
      } while ((int)DAT_00407194 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_004071a0 + ((int)(uVar8 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar3;
          *(byte *)(puVar1 + 1) = (byte)*pUVar10;
        }
        uVar8 = uVar8 + 1;
        pUVar10 = (UINT *)((int)pUVar10 + 1);
        pbVar3 = pbVar3 + 4;
      } while ((int)uVar8 < (int)UVar5);
    }
  }
  iVar9 = 0;
  iVar11 = 0;
  do {
    piVar7 = (int *)((int)DAT_004071a0 + iVar9);
    if (*piVar7 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar7 + 1) = 0x81;
      if (iVar9 != 0) {
        DVar2 = (iVar11 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
      }
      else {
        *piVar7 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x80;
    }
    iVar9 = iVar9 + 0x24;
    iVar11 = iVar11 + 1;
  } while (iVar9 < 0x6c);
  SetHandleCount(DAT_00407194);
  return;
}



/* ==== __mtinit @ 00402ba0 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 00402ba0-00402bff
 * note: Library Function - Single Match  __mtinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinit(void)

{
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_ESI;
  
  __mtinitlocks();
  DAT_0040549c = TlsAlloc();
  if (DAT_0040549c == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_00403200(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_0040549c,_Ptd);
    if (BVar1 != 0) {
      __initptd(_Ptd,unaff_ESI);
      DVar2 = GetCurrentThreadId();
      _Ptd->_tid = DVar2;
      _Ptd->_thandle = 0xffffffff;
      return 1;
    }
  }
  return 0;
}



/* ==== __initptd @ 00402c00 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 00402c00-00402c12
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_004051d0;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 00402c20 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 00402c20-00402c8e
 * note: Library Function - Single Match  __getptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 1998 Release */

_ptiddata __cdecl __getptd(void)

{
  DWORD dwErrCode;
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_EDI;
  
  dwErrCode = GetLastError();
  _Ptd = TlsGetValue(DAT_0040549c);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_00403200(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_0040549c,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_00402c83;
      }
    }
    __amsg_exit(0x10);
  }
LAB_00402c83:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== FUN_00402c90 @ 00402c90 ==== 
 * signature: undefined __stdcall FUN_00402c90(void)
 * body: 00402c90-00402ca4
 */

void FUN_00402c90(void)

{
  DAT_00407190 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_00402cb0 @ 00402cb0 ==== 
 * signature: undefined4 __cdecl FUN_00402cb0(int param_1, PVOID param_2, undefined4 param_3)
 * body: 00402cb0-00402d6c
 */

undefined4 __cdecl FUN_00402cb0(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_00401fa6();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_00402d6d @ 00402d6d ==== 
 * signature: undefined __stdcall FUN_00402d6d(int param_1)
 * body: 00402d6d-00402d87
 */

void FUN_00402d6d(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== __FF_MSGBANNER @ 00402d90 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 00402d90-00402dcc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_00405174 == 1) || ((DAT_00405174 == 0 && (DAT_00405178 == 1)))) {
    FUN_00402dd0(0xfc);
    if (DAT_00405790 != (code *)0x0) {
      (*DAT_00405790)();
    }
    FUN_00402dd0(0xff);
  }
  return;
}



/* ==== FUN_00402dd0 @ 00402dd0 ==== 
 * signature: undefined __cdecl FUN_00402dd0(int param_1)
 * body: 00402dd0-00402fbd
 */

void __cdecl FUN_00402dd0(int param_1)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  HANDLE hFile;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar2 = 0;
  piVar4 = &DAT_00405708;
  do {
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar4 < &DAT_00405790);
  if ((&DAT_00405708)[iVar2 * 2] == param_1) {
    if ((DAT_00405174 == 1) || ((DAT_00405174 == 0 && (DAT_00405178 == 1)))) {
      hFile = *(HANDLE *)(DAT_004071a0 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar2 * 8 + 0x40570c);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = s_<program_name_unknown>_004057e0;
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        FUN_00403300(pcVar8,&DAT_004057dc,3);
      }
      pcVar9 = s_Runtime_Error__Program__004057c0;
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = (char *)&DAT_004057bc;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar2 * 8 + 0x40570c);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar2 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,s_Microsoft_Visual_C___Runtime_Lib_00405794,0x12010);
      return;
    }
  }
  return;
}



/* ==== __mtinitlocks @ 00402fc0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 00402fc0-00402fe9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_0040583c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_0040582c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_0040581c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_004057fc);
  return extraout_EAX;
}



/* ==== __lock @ 00402ff0 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 00402ff0-00403057
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = (int *)(&DAT_004057f8 + _File * 4);
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_00403180(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_00403160(lpCriticalSection);
    }
    FUN_00403060(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_00403060 @ 00403060 ==== 
 * signature: undefined __cdecl FUN_00403060(int param_1)
 * body: 00403060-00403076
 */

void __cdecl FUN_00403060(int param_1)

{
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_004057f8 + param_1 * 4));
  return;
}



/* ==== FID_conflict:__lock_file @ 00403080 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 00403080-004030b5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x405b2f < _File) && (_File < (FILE *)0x405d91)) {
    __lock(((int)&_File[-0x202da]._file >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_004030c0 @ 004030c0 ==== 
 * signature: undefined __cdecl FUN_004030c0(int param_1, int param_2)
 * body: 004030c0-004030e7
 */

void __cdecl FUN_004030c0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 004030f0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 004030f0-00403125
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x405b2f < _File) && (_File < (FILE *)0x405d91)) {
    FUN_00403060(((int)&_File[-0x202da]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_00403130 @ 00403130 ==== 
 * signature: undefined __cdecl FUN_00403130(int param_1, int param_2)
 * body: 00403130-00403157
 */

void __cdecl FUN_00403130(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_00403060(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_00403160 @ 00403160 ==== 
 * signature: undefined __cdecl FUN_00403160(LPVOID param_1)
 * body: 00403160-00403177
 */

void __cdecl FUN_00403160(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_00407190,0,param_1);
  }
  return;
}



/* ==== FUN_00403180 @ 00403180 ==== 
 * signature: undefined __cdecl FUN_00403180(SIZE_T param_1)
 * body: 00403180-00403193
 */

void __cdecl FUN_00403180(SIZE_T param_1)

{
  FUN_004031a0(param_1,DAT_00405db4);
  return;
}



/* ==== FUN_004031a0 @ 004031a0 ==== 
 * signature: int __cdecl FUN_004031a0(SIZE_T param_1, int param_2)
 * body: 004031a0-004031df
 */

int __cdecl FUN_004031a0(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_004031e0(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = __callnewh(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_004031e0 @ 004031e0 ==== 
 * signature: undefined __cdecl FUN_004031e0(SIZE_T param_1)
 * body: 004031e0-004031f4
 */

void __cdecl FUN_004031e0(SIZE_T param_1)

{
  HeapAlloc(DAT_00407190,0,param_1);
  return;
}



/* ==== FUN_00403200 @ 00403200 ==== 
 * signature: LPVOID __cdecl FUN_00403200(int param_1, int param_2)
 * body: 00403200-00403251
 */

LPVOID __cdecl FUN_00403200(int param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwBytes;
  
  dwBytes = param_2 * param_1;
  if (dwBytes == 0) {
    dwBytes = 1;
  }
  do {
    if (dwBytes < 0xffffffe1) {
      pvVar1 = HeapAlloc(DAT_00407190,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_00405db4 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== ___crtMessageBoxA @ 00403260 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 00403260-004032f1
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00405ae4 != (FARPROC)0x0) {
LAB_004032af:
    if (DAT_00405ae8 != (FARPROC)0x0) {
      iVar1 = (*DAT_00405ae8)();
    }
    if ((iVar1 != 0) && (DAT_00405aec != (FARPROC)0x0)) {
      iVar1 = (*DAT_00405aec)(iVar1);
    }
    iVar1 = (*DAT_00405ae4)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_00405b20);
  if (hModule != (HMODULE)0x0) {
    DAT_00405ae4 = GetProcAddress(hModule,s_MessageBoxA_00405b14);
    if (DAT_00405ae4 != (FARPROC)0x0) {
      DAT_00405ae8 = GetProcAddress(hModule,s_GetActiveWindow_00405b04);
      DAT_00405aec = GetProcAddress(hModule,s_GetLastActivePopup_00405af0);
      goto LAB_004032af;
    }
  }
  return 0;
}



/* ==== FUN_00403300 @ 00403300 ==== 
 * signature: char * __cdecl FUN_00403300(char * param_1, char * param_2, int param_3)
 * body: 00403300-00403323
 */

char * __cdecl FUN_00403300(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_3 != 0) {
    do {
      pcVar2 = pcVar1;
      if (*param_2 == '\0') break;
      pcVar2 = pcVar1 + 1;
      *pcVar1 = *param_2;
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      pcVar1 = pcVar2;
    } while (param_3 != 0);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + 1;
    }
  }
  return param_1;
}



/* ==== FUN_00403330 @ 00403330 ==== 
 * signature: undefined __stdcall FUN_00403330(void)
 * body: 00403330-004033f6
 */

void FUN_00403330(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_00406184 == 0) {
    DAT_00406184 = 0x200;
  }
  else if (DAT_00406184 < 0x14) {
    DAT_00406184 = 0x14;
  }
  DAT_00406188 = FUN_00403200(DAT_00406184,4);
  if (DAT_00406188 == (LPVOID)0x0) {
    DAT_00406184 = 0x14;
    DAT_00406188 = FUN_00403200(0x14,4);
    if (DAT_00406188 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_00405b30;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_00406188 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_00405b40;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_004071a0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_00405ba0);
  return;
}



/* ==== __break @ 004033f7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004033f7-004033f7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004033f8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004033f8-004033f8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004033f9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004033f9-004033f9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004033fa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004033fa-004033fa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004033fb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004033fb-004033fb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004033fc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004033fc-004033fc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004033fd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004033fd-004033fd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004033fe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004033fe-004033fe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004033ff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004033ff-004033ff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00403400 @ 00403400 ==== 
 * signature: undefined __stdcall FUN_00403400(void)
 * body: 00403400-00403413
 */

void FUN_00403400(void)

{
  FUN_004035b0();
  if (DAT_004051b4 != '\0') {
    FUN_00403460();
    return;
  }
  return;
}



/* ==== __break @ 00403414 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403414-00403414
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403415 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403415-00403415
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403416 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403416-00403416
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403417 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403417-00403417
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403418 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403418-00403418
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403419 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403419-00403419
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040341a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040341a-0040341a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040341b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040341b-0040341b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040341c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040341c-0040341c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040341d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040341d-0040341d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040341e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040341e-0040341e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040341f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040341f-0040341f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __callnewh @ 00403420 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 00403420-0040345d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_00406128 != (code *)0x0) {
    iVar1 = (*DAT_00406128)(_Size);
    if (iVar1 != 0) {
      FUN_00403060(9);
      return 1;
    }
  }
  FUN_00403060(9);
  return 0;
}



/* ==== FUN_00403460 @ 00403460 ==== 
 * signature: int __stdcall FUN_00403460(void)
 * body: 00403460-004034f7
 */

int FUN_00403460(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_00406184) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_00406188 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_00406188 + iVar2) + 0x20));
          FUN_00403160(*(LPVOID *)(DAT_00406188 + iVar2));
          *(undefined4 *)(DAT_00406188 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_00406184);
  }
  FUN_00403060(2);
  return iVar3;
}



/* ==== __fflush_lk @ 00403500 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 00403500-0040353b
 * note: Library Function - Single Match  __fflush_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = FUN_00403720(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 00403540 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 00403540-004035a3
 * note: Library Function - Single Match  __flush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint _MaxCharCount;
  int iVar2;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _MaxCharCount = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)_MaxCharCount) {
      uVar1 = __write(_File->_file,_File->_base,_MaxCharCount);
      if (uVar1 == _MaxCharCount) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar2;
}



/* ==== FUN_004035b0 @ 004035b0 ==== 
 * signature: undefined __stdcall FUN_004035b0(void)
 * body: 004035b0-004035b1
 */

void FUN_004035b0(void)

{
  FUN_004035c0(1);
  return;
}



/* ==== FUN_004035b2 @ 004035b2 ==== 
 * signature: undefined __stdcall FUN_004035b2(void)
 * body: 004035b2-004035ba
 */

void FUN_004035b2(void)

{
  int unaff_retaddr;
  
  FUN_004035c0(unaff_retaddr);
  return;
}



/* ==== __break @ 004035bb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004035bb-004035bb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004035bc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004035bc-004035bc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004035bd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004035bd-004035bd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004035be ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004035be-004035be
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004035bf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004035bf-004035bf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_004035c0 @ 004035c0 ==== 
 * signature: int __cdecl FUN_004035c0(int param_1)
 * body: 004035c0-00403678
 */

int __cdecl FUN_004035c0(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = 0;
  local_4 = 0;
  __lock(2);
  do {
    iVar2 = *(int *)(DAT_00406188 + iVar3);
    if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
      FUN_004030c0(iVar4,iVar2);
      pFVar1 = *(FILE **)(DAT_00406188 + iVar3);
      if ((pFVar1->_flag & 0x83U) != 0) {
        if (param_1 == 1) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 != -1) {
            iVar5 = iVar5 + 1;
          }
        }
        else if ((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 == -1) {
            local_4 = -1;
          }
        }
      }
      FUN_00403130(iVar4,*(int *)(DAT_00406188 + iVar3));
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 1;
  } while (iVar3 < 0x800);
  FUN_00403060(2);
  if (param_1 != 1) {
    iVar5 = local_4;
  }
  return iVar5;
}



/* ==== _fclose @ 00403680 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 00403680-004036be
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  
  if ((_File->_flag & 0x40) != 0) {
    _File->_flag = 0;
    return -1;
  }
  FID_conflict___lock_file(_File);
  iVar1 = __fclose_lk(_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}



/* ==== __fclose_lk @ 004036c0 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 004036c0-0040371e
 * note: Library Function - Single Match  __fclose_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fclose_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fclose_lk(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x83) != 0) {
    iVar2 = __flush(param_1);
    __freebuf(param_1);
    iVar1 = __close(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      FUN_00403160(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== FUN_00403720 @ 00403720 ==== 
 * signature: undefined4 __cdecl FUN_00403720(uint param_1)
 * body: 00403720-004037c1
 */

undefined4 __cdecl FUN_00403720(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_00407194 <= param_1) {
LAB_004037ae:
    piVar4 = FUN_00403c50();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_004071a0 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_004037ae;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_00403d10(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_0040379f;
    puVar3 = FUN_00403c60();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_00403c50();
  *piVar4 = 9;
LAB_0040379f:
  __unlock_fhandle(param_1);
  return uVar6;
}



/* ==== __write @ 004037d0 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 004037d0-00403847
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_00407194) &&
     ((*(byte *)(*(int *)((int)&DAT_004071a0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_00403c50();
  *piVar2 = 9;
  puVar3 = FUN_00403c60();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 00403850 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 00403850-00403a4a
 * note: Library Function - Single Match  __write_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __write_lk(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  ulong *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  iVar7 = 0;
  local_408 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_410 = (int *)((int)&DAT_004071a0 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_00403984:
      local_418 = GetLastError();
    }
    else {
      local_418 = 0;
      local_408 = local_414;
    }
  }
  else {
    local_418 = 0;
    pcVar5 = param_2;
    do {
      if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
      pcVar6 = local_404;
      do {
        if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        if (cVar1 == '\n') {
          *pcVar6 = '\r';
          iVar7 = iVar7 + 1;
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while ((int)pcVar6 - (int)local_404 < 0x400);
      BVar2 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,(int)pcVar6 - (int)local_404,
                        &local_414,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) goto LAB_00403984;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar7;
  }
  if (local_418 == 0) {
    if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    piVar3 = FUN_00403c50();
    *piVar3 = 0x1c;
    puVar4 = FUN_00403c60();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_00403c50();
  *piVar3 = 9;
  puVar4 = FUN_00403c60();
  *puVar4 = 5;
  return -1;
}



/* ==== FUN_00403a50 @ 00403a50 ==== 
 * signature: char * __cdecl FUN_00403a50(char * param_1, char * param_2, int param_3)
 * body: 00403a50-00403a80
 */

char * __cdecl FUN_00403a50(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  iVar2 = -1;
  pcVar4 = param_1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while (cVar1 != '\0');
  bVar5 = pcVar3 + -1 == (char *)0x0;
  iVar2 = param_3;
  pcVar4 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar4 == '\0';
    pcVar4 = pcVar4 + 1;
  } while (!bVar5);
  if (bVar5) {
    iVar2 = iVar2 + 1;
  }
  pcVar4 = pcVar3 + -1;
  for (iVar2 = -(iVar2 - param_3); iVar2 != 0; iVar2 = iVar2 + -1) {
    *pcVar4 = *param_2;
    param_2 = param_2 + 1;
    pcVar4 = pcVar4 + 1;
  }
  *pcVar4 = '\0';
  return param_1;
}



/* ==== __close @ 00403a90 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 00403a90-00403afd
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_00407194) &&
     ((*(byte *)(*(int *)((int)&DAT_004071a0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_00403c50();
  *piVar2 = 9;
  puVar3 = FUN_00403c60();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 00403b00 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 00403b00-00403b88
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_00403d10(2);
    iVar2 = FUN_00403d10(1);
    if (iVar1 != iVar2) goto LAB_00403b2a;
  }
  else {
LAB_00403b2a:
    hObject = (HANDLE)FUN_00403d10(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00403b4a;
    }
  }
  DVar4 = 0;
LAB_00403b4a:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_004071a0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 00403b90 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 00403b90-00403bc8
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_00403160(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __dosmaperr @ 00403bd0 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 00403bd0-00403c42
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_00403c60();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_00405e08;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_00403c50();
      *piVar2 = *(int *)(iVar3 * 8 + 0x405e0c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_00405f70);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_00403c50();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_00403c50();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_00403c50();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_00403c50 @ 00403c50 ==== 
 * signature: int * __stdcall FUN_00403c50(void)
 * body: 00403c50-00403c58
 */

int * FUN_00403c50(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_00403c60 @ 00403c60 ==== 
 * signature: ulong * __stdcall FUN_00403c60(void)
 * body: 00403c60-00403c68
 */

ulong * FUN_00403c60(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== __free_osfhnd @ 00403c70 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 00403c70-00403d00
 * note: Library Function - Single Match  __free_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if ((uint)param_1 < DAT_00407194) {
    piVar3 = (int *)((int)&DAT_004071a0 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_00405178 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00403cd5;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_00403cd5:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_00403c50();
  *piVar3 = 9;
  puVar4 = FUN_00403c60();
  *puVar4 = 0;
  return -1;
}



/* ==== FUN_00403d10 @ 00403d10 ==== 
 * signature: undefined4 __cdecl FUN_00403d10(uint param_1)
 * body: 00403d10-00403d59
 */

undefined4 __cdecl FUN_00403d10(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_00407194) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_004071a0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_00403c50();
  *piVar2 = 9;
  puVar3 = FUN_00403c60();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 00403d60 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 00403d60-00403dc0
 * note: Library Function - Single Match  __lock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 1998 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  int *piVar1;
  int iVar2;
  int extraout_EAX;
  int iVar3;
  
  piVar1 = (int *)((int)&DAT_004071a0 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_00403060(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 00403dd0 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 00403dd0-00403df7
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_004071a0 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 00403e00 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 00403e00-00403e81
 * note: Library Function - Single Match  __lseek_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 1998 Release */

DWORD __cdecl __lseek_lk(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  int *piVar2;
  DWORD DVar3;
  ulong uVar4;
  
  hFile = (HANDLE)FUN_00403d10(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_00403c50();
    *piVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  uVar4 = 0;
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  if (uVar4 != 0) {
    __dosmaperr(uVar4);
    return 0xffffffff;
  }
  pbVar1 = (byte *)(*(int *)((int)&DAT_004071a0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== FUN_00403e90 @ 00403e90 ==== 
 * signature: undefined8 __stdcall FUN_00403e90(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00403e90-00403ef7
 */

undefined8 FUN_00403e90(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== __break @ 00403ef8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403ef8-00403ef8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403ef9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403ef9-00403ef9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403efa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403efa-00403efa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403efb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403efb-00403efb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403efc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403efc-00403efc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403efd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403efd-00403efd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403efe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403efe-00403efe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403eff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403eff-00403eff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00403f00 @ 00403f00 ==== 
 * signature: undefined8 __stdcall FUN_00403f00(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00403f00-00403f20
 */

undefined8 FUN_00403f00(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== FUN_00403f21 @ 00403f21 ==== 
 * signature: undefined8 __stdcall FUN_00403f21(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 00403f21-00403f74
 */

undefined8 FUN_00403f21(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar4 = param_2;
  uVar5 = param_3;
  uVar3 = param_4;
  do {
    uVar6 = in_EAX & 1;
    in_EAX = in_EAX >> 1;
    uVar3 = (uint)(CONCAT14(uVar6 != 0,uVar3) >> 1);
    uVar6 = uVar5 & 1;
    uVar5 = uVar5 >> 1;
    uVar4 = (uint)(CONCAT14(uVar6 != 0,uVar4) >> 1);
  } while (in_EAX != 0);
  uVar1 = CONCAT44(uVar5,uVar4) / (ulonglong)uVar3;
  uVar3 = (int)uVar1 * param_5;
  lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_4;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = (uint)lVar2;
  uVar6 = uVar5 + uVar3;
  if (((CARRY4(uVar5,uVar3)) || (param_3 < uVar6)) || ((param_3 <= uVar6 && (param_2 < uVar4)))) {
    bVar7 = uVar4 < param_4;
    uVar4 = uVar4 - param_4;
    uVar6 = (uVar6 - param_5) - (uint)bVar7;
  }
  return CONCAT44(-(uint)(uVar4 - param_2 != 0) - ((uVar6 - param_3) - (uint)(uVar4 < param_2)),
                  -(uVar4 - param_2));
}



/* ==== __break @ 00403f75 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403f75-00403f75
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403f76 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403f76-00403f76
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403f77 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403f77-00403f77
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403f78 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403f78-00403f78
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403f79 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403f79-00403f79
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403f7a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403f7a-00403f7a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403f7b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403f7b-00403f7b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403f7c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403f7c-00403f7c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403f7d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403f7d-00403f7d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403f7e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403f7e-00403f7e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00403f7f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403f7f-00403f7f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00403f80 @ 00403f80 ==== 
 * signature: undefined __stdcall FUN_00403f80(void)
 * body: 00403f80-00403f8a
 */

void FUN_00403f80(void)

{
  __amsg_exit(2);
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 00403f8c ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 00403f8c-00403f91
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x00403f8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


