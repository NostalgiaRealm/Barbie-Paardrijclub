
/* ==== FUN_20019d5e @ 20019d5e ==== 
 * signature: undefined4 * __stdcall FUN_20019d5e(int param_1, int param_2, LPCSTR param_3, undefined4 param_4, int param_5, int param_6, int param_7)
 * body: 20019d5e-20019d5f
 */

undefined4 *
FUN_20019d5e(int param_1,int param_2,LPCSTR param_3,undefined4 param_4,int param_5,int param_6,
            int param_7)

{
  undefined4 *puVar1;
  FARPROC pFVar2;
  SIZE_T SVar3;
  LPVOID pvVar4;
  int iVar5;
  uint uVar6;
  HMODULE hModule;
  undefined4 *puVar7;
  char *pcVar8;
  
  if (param_3 == (LPCSTR)0x0) {
    hModule = (HMODULE)0x0;
  }
  else {
    hModule = LoadLibraryA(param_3);
    if (hModule < (HMODULE)0x21) {
      _AIL_set_error_4(s_Error_loading_DLS_library__20036ec4);
      return (undefined4 *)0x0;
    }
  }
  puVar1 = _AIL_mem_alloc_lock_4(0x58);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar7 = puVar1;
  for (iVar5 = 0x16; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  puVar1[0x12] = param_1;
  puVar1[0x13] = param_2;
  puVar1[0x15] = hModule;
  if (hModule == (HMODULE)0x0) {
    puVar1[2] = DLSMSSOpen;
    puVar1[3] = 0;
    puVar1[4] = DLSClose;
    puVar1[5] = DLSLoadFile;
    puVar1[6] = DLSLoadMemFile;
    puVar1[7] = DLSUnloadFile;
    puVar1[8] = DLSUnloadAll;
    puVar1[9] = DLSGetInfo;
    puVar1[10] = DLSCompactMemory;
    puVar1[0xb] = DLSSetAttribute;
  }
  else {
    pFVar2 = GetProcAddress(hModule,s_DLSMSSOpen_20036ee0);
    puVar1[2] = pFVar2;
    pFVar2 = GetProcAddress(hModule,s_DLSOpen_20036eec);
    puVar1[3] = pFVar2;
    pFVar2 = GetProcAddress(hModule,s_DLSClose_20036ef4);
    puVar1[4] = pFVar2;
    pFVar2 = GetProcAddress(hModule,s_DLSLoadFile_20036f00);
    puVar1[5] = pFVar2;
    pFVar2 = GetProcAddress(hModule,s_DLSLoadMemFile_20036f0c);
    puVar1[6] = pFVar2;
    pFVar2 = GetProcAddress(hModule,s_DLSUnloadFile_20036f1c);
    puVar1[7] = pFVar2;
    pFVar2 = GetProcAddress(hModule,s_DLSUnloadAll_20036f2c);
    puVar1[8] = pFVar2;
    pFVar2 = GetProcAddress(hModule,s_DLSGetInfo_20036f3c);
    puVar1[9] = pFVar2;
    pFVar2 = GetProcAddress(hModule,s_DLSCompactMemory_20036f48);
    puVar1[10] = pFVar2;
    pFVar2 = GetProcAddress(hModule,s_DLSSetAttribute_20036f5c);
    puVar1[0xb] = pFVar2;
  }
  if (puVar1[2] == 0) {
    if ((code *)puVar1[3] == (code *)0x0) {
      pcVar8 = s_DLS_library_functions_not_found___20036ff8;
    }
    else {
      iVar5 = (*(code *)puVar1[3])(puVar1 + 0xc,0);
      if (iVar5 == 0) {
        return puVar1;
      }
      pcVar8 = s_DLSOpen_call_failed__20036fe0;
    }
  }
  else {
    if ((param_1 != 0) && (param_2 != 0)) {
      uVar6 = -(uint)(param_7 == 2) & 2 | (uint)(param_6 == 0x10);
      puVar1[0xd] = uVar6;
      SVar3 = _AIL_minimum_sample_buffer_size_12(param_2,param_5,uVar6);
      puVar1[0xe] = SVar3;
      pvVar4 = _AIL_mem_alloc_lock_4(SVar3);
      puVar1[0xf] = pvVar4;
      if (pvVar4 != (LPVOID)0x0) {
        pvVar4 = _AIL_mem_alloc_lock_4(puVar1[0xe]);
        puVar1[0x10] = pvVar4;
        if (pvVar4 == (LPVOID)0x0) {
          _AIL_mem_free_lock_4((LPCVOID)puVar1[0xf]);
        }
        else {
          iVar5 = _AIL_allocate_sample_handle_4(param_2);
          puVar1[0x11] = iVar5;
          if (iVar5 == 0) {
            pcVar8 = s_Unable_to_allocate_a_sample_hand_20036fa4;
          }
          else {
            _AIL_init_sample_4(iVar5);
            _AIL_set_sample_type_12(puVar1[0x11],puVar1[0xd],puVar1[0xd] & 1);
            _AIL_set_sample_playback_rate_8(puVar1[0x11],param_5);
            iVar5 = (*(code *)puVar1[2])
                              (puVar1 + 0xc,0,param_1,puVar1[0xd],param_5,puVar1[0xe],puVar1,
                               FUN_20019d20,FUN_20019d30,FUN_20019d40);
            if (iVar5 == 0) {
              return puVar1;
            }
            pcVar8 = s_DLSMSSOpen_call_failed__20036fc8;
          }
          _AIL_set_error_4(pcVar8);
          _AIL_mem_free_lock_4((LPCVOID)puVar1[0xf]);
          _AIL_mem_free_lock_4((LPCVOID)puVar1[0x10]);
        }
      }
      goto LAB_20019fbf;
    }
    pcVar8 = s_Trying_to_use_the_MSS_DLS_librar_20036f6c;
  }
  _AIL_set_error_4(pcVar8);
LAB_20019fbf:
  if (hModule != (HMODULE)0x0) {
    FreeLibrary(hModule);
  }
  _AIL_mem_free_lock_4(puVar1);
  return (undefined4 *)0x0;
}


