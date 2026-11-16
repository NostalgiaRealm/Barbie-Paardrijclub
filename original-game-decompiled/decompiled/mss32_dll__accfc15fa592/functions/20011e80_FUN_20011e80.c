
/* ==== FUN_20011e80 @ 20011e80 ==== 
 * signature: MMRESULT __stdcall FUN_20011e80(undefined4 * param_1, undefined4 * param_2, UINT param_3)
 * body: 20011e80-20012225
 */

MMRESULT FUN_20011e80(undefined4 *param_1,undefined4 *param_2,UINT param_3)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  MMRESULT MVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  puVar1 = _AIL_mem_alloc_lock_4(0x1ec);
  if (puVar1 == (undefined4 *)0x0) {
    _AIL_set_error_4(s_Could_not_allocate_memory_for_dr_20036bb0);
    return 1;
  }
  *puVar1 = DAT_20036be4;
  *param_1 = puVar1;
  puVar1[0x79] = param_3;
  if (param_3 == 0xfffffffe) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
  }
  else {
    MVar4 = midiOutOpen((LPHMIDIOUT)(puVar1 + 0x78),param_3,0,0,0);
    if (MVar4 != 0) {
      _AIL_set_error_4(s_midiOutOpen___failed__20036bec);
      _AIL_mem_free_lock_4(puVar1);
      return MVar4;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = puVar1 + 0x78;
    }
  }
  iVar5 = DAT_2003ea40;
  puVar1[5] = DAT_2003ea40;
  pvVar2 = _AIL_mem_alloc_lock_4(iVar5 * 0x82c);
  puVar1[4] = pvVar2;
  if (pvVar2 == (LPVOID)0x0) {
    _AIL_set_error_4(s_Could_not_allocate_SEQUENCE_stru_20036c04);
    if (puVar1[0x79] != -2) {
      midiOutClose((HMIDIOUT)puVar1[0x78]);
    }
    _AIL_mem_free_lock_4(puVar1);
    return 1;
  }
  iVar5 = 0;
  if (0 < (int)puVar1[5]) {
    iVar8 = 0;
    do {
      *(undefined4 *)(puVar1[4] + iVar8) = DAT_20036c2c;
      iVar8 = iVar8 + 0x82c;
      iVar5 = iVar5 + 1;
      *(undefined4 *)(puVar1[4] + -0x824 + iVar8) = 1;
      *(undefined4 **)(puVar1[4] + -0x828 + iVar8) = puVar1;
    } while (iVar5 < (int)puVar1[5]);
  }
  puVar1[0x66] = 0;
  puVar1[0x67] = 0;
  puVar1[2] = (int)(1000000 / (longlong)(int)DAT_2003ea3c);
  iVar5 = 0x10;
  puVar1[3] = 0;
  puVar1[0x7a] = 0;
  puVar1[0x68] = 0x7f;
  puVar3 = puVar1 + 6;
  do {
    *puVar3 = 0;
    iVar5 = iVar5 + -1;
    puVar3[0x10] = 0;
    puVar3[0x20] = 0;
    puVar3[0x30] = 0;
    puVar3[0x40] = 0;
    puVar3[0x50] = 0;
    puVar3 = puVar3 + 1;
  } while (iVar5 != 0);
  iVar5 = _AIL_register_timer_4(0x200109a0);
  puVar1[1] = iVar5;
  if (iVar5 == -1) {
    _AIL_set_error_4(s_Out_of_timer_handles__20036c34);
    _AIL_mem_free_lock_4((LPCVOID)puVar1[4]);
    if (puVar1[0x79] != -2) {
      midiOutClose((HMIDIOUT)puVar1[0x78]);
    }
    _AIL_mem_free_lock_4(puVar1);
    return 1;
  }
  _AIL_set_timer_user_8(iVar5,puVar1);
  puVar3 = _AIL_mem_alloc_lock_4(0x40);
  puVar1[0x73] = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    _AIL_set_error_4(s_Could_not_allocate_MIDIHDR_struc_20036c4c);
    _AIL_release_timer_handle_4(puVar1[1]);
    _AIL_mem_free_lock_4((LPCVOID)puVar1[4]);
    if (puVar1[0x79] != -2) {
      midiOutClose((HMIDIOUT)puVar1[0x78]);
    }
    _AIL_mem_free_lock_4(puVar1);
    return 1;
  }
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = _AIL_mem_alloc_lock_4(DAT_2003ea58);
  puVar1[0x74] = puVar3;
  uVar7 = DAT_2003ea58;
  if (puVar3 == (undefined4 *)0x0) {
    _AIL_set_error_4(s_Could_not_allocate_system_exclus_20036c74);
    _AIL_mem_free_lock_4((LPCVOID)puVar1[0x73]);
    _AIL_release_timer_handle_4(puVar1[1]);
    _AIL_mem_free_lock_4((LPCVOID)puVar1[4]);
    if (puVar1[0x79] != -2) {
      midiOutClose((HMIDIOUT)puVar1[0x78]);
    }
    _AIL_mem_free_lock_4(puVar1);
    return 1;
  }
  for (uVar6 = DAT_2003ea58 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  *(undefined4 *)puVar1[0x73] = puVar1[0x74];
  *(SIZE_T *)(puVar1[0x73] + 4) = DAT_2003ea58;
  if (puVar1[0x79] != -2) {
    MVar4 = midiOutPrepareHeader((HMIDIOUT)puVar1[0x78],(LPMIDIHDR)puVar1[0x73],0x40);
    if (MVar4 != 0) {
      FUN_2000b710(&DAT_2003dd70,s_midiOutPrepareHeader___failed__c_20036ca0);
      _AIL_set_error_4(&DAT_2003dd70);
      _AIL_mem_free_lock_4((LPCVOID)puVar1[0x74]);
      _AIL_mem_free_lock_4((LPCVOID)puVar1[0x73]);
      _AIL_release_timer_handle_4(puVar1[1]);
      _AIL_mem_free_lock_4((LPCVOID)puVar1[4]);
      midiOutClose((HMIDIOUT)puVar1[0x78]);
      _AIL_mem_free_lock_4(puVar1);
      return MVar4;
    }
  }
  FUN_20011a40((int)puVar1);
  _AIL_set_timer_frequency_8(puVar1[1],DAT_2003ea3c);
  _AIL_start_timer_4(puVar1[1]);
  puVar1[0x75] = DAT_20034038;
  if (DAT_20034038 == (undefined4 *)0x0) {
    puVar1[0x75] = 0;
  }
  DAT_20034038 = puVar1;
  return 0;
}


