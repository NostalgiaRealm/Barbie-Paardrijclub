
/* ==== FUN_20018ba0 @ 20018ba0 ==== 
 * signature: int * __stdcall FUN_20018ba0(int param_1, char * param_2, int param_3)
 * body: 20018ba0-20018e99
 */

int * FUN_20018ba0(int param_1,char *param_2,int param_3)

{
  SIZE_T *pSVar1;
  int *piVar2;
  HANDLE pvVar3;
  SIZE_T SVar4;
  LPVOID pvVar5;
  LPCVOID pvVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  SIZE_T local_8 [2];
  
  if ((param_1 == 0) || (param_2 == (char *)0x0)) {
    return (int *)0x0;
  }
  piVar2 = _AIL_mem_alloc_lock_4(0xc4);
  if (piVar2 == (int *)0x0) {
    _AIL_set_error_4(s_Out_of_memory__20036e2c);
    return (int *)0x0;
  }
  piVar8 = piVar2;
  for (iVar7 = 0x31; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  iVar7 = FUN_2000b3f0(param_2,&DAT_20036e3c,4);
  if (iVar7 == 0) {
    iVar7 = _atoi(param_2 + 4);
    piVar2[1] = iVar7;
    piVar2[0x1f] = 1;
  }
  else {
    pvVar3 = CreateFileA(param_2,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000080,(HANDLE)0x0);
    piVar2[1] = (int)pvVar3;
  }
  if (piVar2[1] == -1) {
    _AIL_set_error_4(s_Unable_to_open_file__20036e44);
    goto LAB_20018d79;
  }
  iVar7 = _AIL_allocate_sample_handle_4(param_1);
  *piVar2 = iVar7;
  if (iVar7 == 0) {
    _AIL_set_error_4(s_Unable_to_obtain_a_sample_handle_20036e5c);
  }
  else {
    _AIL_init_sample_4(iVar7);
    iVar7 = FUN_20018ea0(piVar2);
    if (iVar7 == 0) {
      pcVar9 = s_Error_getting_sound_format__20036e80;
    }
    else {
      pSVar1 = (SIZE_T *)(piVar2 + 8);
      local_8[0] = _AIL_minimum_sample_buffer_size_12(param_1,piVar2[0x11],piVar2[0x12]);
      if (param_3 == 0) {
        *pSVar1 = (uint)piVar2[0x10] >> 2;
        if ((int)((uint)piVar2[0x10] >> 2) < (int)local_8[0]) {
          *pSVar1 = local_8[0];
        }
        SVar4 = *pSVar1;
      }
      else {
        SVar4 = param_3 / 3;
      }
      *pSVar1 = SVar4 + 0xfff & 0xfffff000;
      if (*pSVar1 == 0) {
        *pSVar1 = 0x1000;
      }
      SVar4 = piVar2[0x14];
      if ((int)(SVar4 + *pSVar1 * -3) < 0x3000) {
        *pSVar1 = SVar4;
        piVar2[0x22] = SVar4;
        pvVar5 = _AIL_mem_alloc_lock_4(piVar2[0x14]);
        piVar2[2] = (int)pvVar5;
        if (pvVar5 != (LPVOID)0x0) {
          piVar2[0x1e] = 1;
LAB_20018d9a:
          _AIL_register_EOB_callback_8(*piVar2,FUN_20018950);
          piVar2[9] = (int)*pSVar1 / 2;
          piVar2[0xc] = 1;
          piVar2[0xe] = 2;
          piVar2[0x1c] = 1;
          piVar2[0x23] = piVar2[0x22];
          piVar2[0x2f] = 1;
          if (DAT_20036e1c != (int *)0x0) {
            piVar2[0x2e] = (int)DAT_20036e1c;
            DAT_20036e1c = piVar2;
            return piVar2;
          }
          DAT_20036e1c = piVar2;
          DAT_20036e20 = _AIL_register_timer_4(0x20018950);
          if (DAT_20036e20 != -1) {
            _AIL_set_timer_frequency_8(DAT_20036e20,0x10);
            _AIL_start_timer_4(DAT_20036e20);
            DAT_2003e36c = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
            DAT_2003e368 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_20018af0,(LPVOID)0x0,0,
                                        local_8);
            return piVar2;
          }
          _AIL_set_error_4(s_Out_of_timer_handles__20036eac);
          _AIL_mem_free_lock_4((LPCVOID)piVar2[4]);
LAB_20018e0d:
          _AIL_mem_free_lock_4((LPCVOID)piVar2[2]);
          pvVar6 = (LPCVOID)piVar2[3];
LAB_20018d50:
          _AIL_mem_free_lock_4(pvVar6);
        }
      }
      else {
        piVar2[0x22] = local_8[0] * 2;
        if ((int)(local_8[0] * 2) < (int)(*pSVar1 * 2)) {
          piVar2[0x22] = *pSVar1 * 2;
        }
        pvVar5 = _AIL_mem_alloc_lock_4(*pSVar1);
        piVar2[2] = (int)pvVar5;
        if (pvVar5 != (LPVOID)0x0) {
          pvVar5 = _AIL_mem_alloc_lock_4(*pSVar1);
          piVar2[3] = (int)pvVar5;
          if (pvVar5 != (LPVOID)0x0) {
            pvVar5 = _AIL_mem_alloc_lock_4(*pSVar1);
            piVar2[4] = (int)pvVar5;
            if (pvVar5 != (LPVOID)0x0) goto LAB_20018d9a;
            goto LAB_20018e0d;
          }
          pvVar6 = (LPCVOID)piVar2[2];
          goto LAB_20018d50;
        }
      }
      pcVar9 = s_Out_of_memory__20036e9c;
    }
    _AIL_set_error_4(pcVar9);
    _AIL_release_sample_handle_4(*piVar2);
  }
  if (piVar2[0x1f] == 0) {
    CloseHandle((HANDLE)piVar2[1]);
  }
LAB_20018d79:
  _AIL_mem_free_lock_4(piVar2);
  return (int *)0x0;
}


