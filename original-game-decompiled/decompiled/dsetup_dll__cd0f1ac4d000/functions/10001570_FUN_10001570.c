
/* ==== FUN_10001570 @ 10001570 ==== 
 * signature: undefined4 __cdecl FUN_10001570(undefined4 * param_1)
 * body: 10001570-1000194f
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __cdecl FUN_10001570(undefined4 *param_1)

{
  int *piVar1;
  BOOL BVar2;
  HMODULE pHVar3;
  FARPROC pFVar4;
  int iVar5;
  HMODULE hModule;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_EDI;
  undefined4 *puVar6;
  int iVar7;
  int *local_41c;
  undefined4 local_418;
  undefined4 local_414;
  undefined4 local_410;
  undefined4 uStack_3b4;
  CHAR aCStack_3b0 [16];
  CHAR local_3a0 [260];
  _OSVERSIONINFOA local_29c;
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  local_41c = (int *)0x0;
  local_414 = 0;
  local_418 = 0;
  local_410 = 0;
  GetCurrentDirectoryA(0x104,local_104);
  GetSystemDirectoryA(local_208,0x104);
  SetCurrentDirectoryA(local_208);
  local_29c.dwOSVersionInfoSize = 0x94;
  *param_1 = 0;
  param_1[1] = 0;
  BVar2 = GetVersionExA(&local_29c);
  if (BVar2 != 0) {
    if (local_29c.dwPlatformId == 2) {
      if (3 < local_29c.dwMajorVersion) {
        if (local_29c.dwMajorVersion == 4) {
          *param_1 = 0x40002;
          lstrcpyA(local_3a0,local_208);
          lstrcatA(local_3a0,s__DINPUT_DLL_1000617c);
          pHVar3 = LoadLibraryA(local_3a0);
          if (pHVar3 == (HMODULE)0x0) {
            OutputDebugStringA(s_Couldn_t_LoadLibrary_DInput_1000615c);
          }
          else {
            pFVar4 = GetProcAddress(pHVar3,s_DirectInputCreateA_10006148);
            FreeLibrary(pHVar3);
            if (pFVar4 == (FARPROC)0x0) {
              OutputDebugStringA(s_Couldn_t_GetProcAddress_DInputCr_10006120);
            }
            else {
              *param_1 = 0x40003;
            }
          }
        }
        else {
          param_1[1] = 0x10000;
          *param_1 = 0x40005;
        }
      }
    }
    else if ((local_29c.dwBuildNumber & 0xffff) < 0x54a) {
      lstrcpyA(local_3a0,local_208);
      lstrcatA(local_3a0,s__DRAW_DLL_10006114);
      pHVar3 = LoadLibraryA(local_3a0);
      if (pHVar3 == (HMODULE)0x0) {
        FreeLibrary((HMODULE)0x0);
      }
      else {
        pFVar4 = GetProcAddress(pHVar3,s_DirectDrawCreate_10006100);
        if (pFVar4 == (FARPROC)0x0) {
          FreeLibrary(pHVar3);
          OutputDebugStringA(s_Couldn_t_LoadLibrary_DDraw_100060e0);
        }
        else {
          iVar5 = (*pFVar4)();
          piVar1 = local_41c;
          if (iVar5 < 0) {
            FreeLibrary(pHVar3);
            OutputDebugStringA(s_Couldn_t_create_DDraw_100060c8);
          }
          else {
            *param_1 = 0x40001;
            iVar7 = 0x10001030;
            iVar5 = (**(code **)*local_41c)();
            if (iVar5 < 0) {
              (**(code **)(*unaff_EDI + 8))();
              FreeLibrary(pHVar3);
              OutputDebugStringA(s_Couldn_t_QI_DDraw2_100060b0);
            }
            else {
              (**(code **)(*unaff_EBX + 8))();
              *param_1 = 0x40002;
              lstrcpyA(aCStack_3b0,local_29c.szCSDVersion + 0x70);
              lstrcatA(aCStack_3b0,s__DINPUT_DLL_1000617c);
              hModule = LoadLibraryA(aCStack_3b0);
              if (hModule == (HMODULE)0x0) {
                OutputDebugStringA(s_Couldn_t_LoadLibrary_DInput_1000615c);
                (**(code **)(*unaff_EBP + 8))(unaff_EBP);
                FreeLibrary(pHVar3);
              }
              else {
                pFVar4 = GetProcAddress(hModule,s_DirectInputCreateA_10006148);
                FreeLibrary(hModule);
                if (pFVar4 == (FARPROC)0x0) {
                  FreeLibrary(pHVar3);
                  (**(code **)(*unaff_EBP + 8))(unaff_EBP);
                  OutputDebugStringA(s_Couldn_t_GetProcAddress_DInputCr_10006120);
                }
                else {
                  *param_1 = 0x40003;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
                  RtlZeroMemory((uchar *)&local_41c,0x6c);
                  local_41c = (int *)0x6c;
                  local_418 = 1;
                  uStack_3b4 = 0x200;
                  puVar6 = (undefined4 *)0x0;
                  iVar5 = (**(code **)(*unaff_EBP + 0x50))(unaff_EBP,0,8);
                  if (iVar5 < 0) {
                    (**(code **)(*piVar1 + 8))(piVar1);
                    FreeLibrary(pHVar3);
                    *param_1 = 0;
                    OutputDebugStringA(s_Couldn_t_Set_coop_level_10006094);
                  }
                  else {
                    iVar5 = (**(code **)(*piVar1 + 0x18))();
                    if (iVar5 < 0) {
                      (**(code **)(*unaff_EBP + 8))(unaff_EBP);
                      FreeLibrary(pHVar3);
                      *param_1 = 0;
                      OutputDebugStringA(s_Couldn_t_CreateSurface_10006078);
                    }
                    else {
                      iVar5 = (**(code **)*puVar6)(puVar6,0x10001060,&stack0xfffffbc4);
                      if (iVar5 < 0) {
                        (*(code *)unaff_EDI[2])(&stack0xfffffbd8);
                      }
                      else {
                        *param_1 = 0x40005;
                        (**(code **)(iVar7 + 8))(&stack0xfffffbcc);
                        (**(code **)(*piVar1 + 8))(piVar1);
                      }
                      FreeLibrary(pHVar3);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      param_1[1] = 0x10000;
      *param_1 = 0x40005;
    }
  }
  SetCurrentDirectoryA(local_104);
  return 1;
}


