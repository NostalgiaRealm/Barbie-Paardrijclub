
/* ==== FUN_2000dec0 @ 2000dec0 ==== 
 * signature: undefined4 __stdcall FUN_2000dec0(undefined4 * param_1, undefined4 * param_2, int param_3, short * param_4)
 * body: 2000dec0-2000e261
 */

undefined4 FUN_2000dec0(undefined4 *param_1,undefined4 *param_2,int param_3,short *param_4)

{
  int *piVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  LPVOID pvVar7;
  int iVar8;
  
  uVar3 = FUN_2000e270();
  if ((char)uVar3 == '\0') {
    _AIL_set_error_4(s_The_DirectSound_DLL_could_not_be_200368bc);
    return 1;
  }
  if (param_4 != (short *)0x0) {
    if (*param_4 != 1) {
      FUN_2000e320();
      _AIL_set_error_4(s_Non_PCM_wave_data_type_not_suppo_200368e8);
      return 1;
    }
    uVar2 = param_4[1];
    if ((uVar2 == 0) || (2 < uVar2)) {
LAB_2000df8e:
      FUN_2000e320();
      _AIL_set_error_4(s_Unsupported_PCM_data_format__20036910);
      return 1;
    }
    if (param_4[7] == 8) {
      if ((uVar2 == 1) && (*(int *)(param_4 + 2) == 0x5622)) {
        param_4 = (short *)0x0;
      }
    }
    else if (param_4[7] != 0x10) goto LAB_2000df8e;
  }
  if ((param_3 == -1) || (param_3 == 0xffff)) {
    param_3 = 0;
  }
  puVar4 = _AIL_mem_alloc_lock_4(0xd4);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_2000e320();
    _AIL_set_error_4(s_Could_not_allocate_memory_for_dr_20036930);
    return 7;
  }
  *param_1 = puVar4;
  *puVar4 = 0;
  puVar4[0x23] = 0;
  puVar4[0x24] = 0;
  puVar4[0x25] = 0;
  puVar4[0x26] = 0;
  if (param_4 == (short *)0x0) {
    *(undefined2 *)((int)puVar4 + 0x8e) = 1;
    puVar4[0x24] = 0x5622;
    *(undefined2 *)(puVar4 + 0x26) = 1;
    *(undefined2 *)((int)puVar4 + 0x9a) = 8;
  }
  else {
    *(short *)((int)puVar4 + 0x8e) = param_4[1];
    puVar4[0x24] = *(undefined4 *)(param_4 + 2);
    *(short *)(puVar4 + 0x26) = param_4[6];
    *(short *)((int)puVar4 + 0x9a) = param_4[7];
  }
  *(undefined2 *)(puVar4 + 0x23) = 1;
  puVar4[0x25] = (uint)*(ushort *)(puVar4 + 0x26) * puVar4[0x24];
  puVar4[0x27] = param_3;
  iVar5 = FUN_2000dca0((int)puVar4);
  if (iVar5 == 0) {
    _AIL_mem_free_lock_4(puVar4);
    FUN_2000e320();
    return 1;
  }
  piVar1 = puVar4 + 0x32;
  if (DAT_20034034 == (undefined4 *)0x0) {
    *piVar1 = 0;
  }
  else {
    *piVar1 = (int)DAT_20034034;
  }
  DAT_20034034 = puVar4;
  puVar4[1] = 0xffffffff;
  puVar4[0x30] = 0;
  puVar4[5] = puVar4[0x24];
  puVar4[8] = (uint)*(ushort *)((int)puVar4 + 0x8e);
  uVar6 = (uint)(*(ushort *)((int)puVar4 + 0x9a) >> 3);
  puVar4[9] = uVar6;
  if (uVar6 == 1) {
    puVar4[7] = 0;
    if (puVar4[8] == 1) {
      puVar4[6] = 0;
    }
    else {
      puVar4[6] = 2;
    }
  }
  else {
    puVar4[7] = 1;
    puVar4[6] = 1;
    if (puVar4[8] != 1) {
      puVar4[6] = 3;
    }
  }
  puVar4[0xe] = DAT_2003ea34;
  puVar4[3] = 0;
  pvVar7 = _AIL_mem_alloc_lock_4(puVar4[0xe] * 0x91c);
  puVar4[0xd] = pvVar7;
  if (pvVar7 == (LPVOID)0x0) {
    _AIL_set_error_4(s_Could_not_allocate_SAMPLE_struct_20036964);
    _AIL_waveOutClose_4(puVar4);
    return 7;
  }
  iVar5 = 0;
  iVar8 = 0;
  if (0 < (int)puVar4[0xe]) {
    do {
      iVar5 = iVar5 + 0x91c;
      *(undefined4 *)(puVar4[0xd] + -0x914 + iVar5) = 1;
      iVar8 = iVar8 + 1;
      *(undefined4 *)(puVar4[0xd] + -0x20 + iVar5) = 0xffffffff;
      *(undefined4 **)(puVar4[0xd] + -0x918 + iVar5) = puVar4;
    } while (iVar8 < (int)puVar4[0xe]);
  }
  iVar5 = DAT_2003ea34;
  puVar4[0x2f] = DAT_2003ea34;
  pvVar7 = _AIL_mem_alloc_lock_4(iVar5 << 2);
  puVar4[0x2c] = pvVar7;
  pvVar7 = _AIL_mem_alloc_lock_4(puVar4[0x2f] << 2);
  puVar4[0x2d] = pvVar7;
  pvVar7 = _AIL_mem_alloc_lock_4(puVar4[0x2f] << 2);
  puVar4[0x2e] = pvVar7;
  if (((puVar4[0x2c] != 0) && (puVar4[0x2d] != 0)) && (puVar4[0x2e] != 0)) {
    puVar4[4] = 0x7f;
    puVar4[0x19] = DAT_2003ea70;
    if (*piVar1 == 0) {
      iVar5 = _AIL_register_timer_4(0x2000d530);
      puVar4[1] = iVar5;
      if (iVar5 == -1) {
        _AIL_set_error_4(s_Out_of_timer_handles__2003698c);
        _AIL_waveOutClose_4(puVar4);
        return 7;
      }
      _AIL_set_timer_frequency_8(iVar5,100);
      _AIL_start_timer_4(puVar4[1]);
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
    return 0;
  }
  _AIL_waveOutClose_4(puVar4);
  return 7;
}


