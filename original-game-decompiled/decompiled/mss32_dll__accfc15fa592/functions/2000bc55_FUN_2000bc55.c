
/* ==== FUN_2000bc55 @ 2000bc55 ==== 
 * signature: MMRESULT __stdcall FUN_2000bc55(undefined4 * param_1, int * param_2, UINT param_3, short * param_4)
 * body: 2000bc55-2000bc5f
 */

MMRESULT FUN_2000bc55(undefined4 *param_1,int *param_2,UINT param_3,short *param_4)

{
  LPCWAVEFORMATEX pwfx;
  ushort uVar1;
  LPCVOID pvVar2;
  LPCVOID pvVar3;
  short sVar4;
  undefined4 *puVar5;
  MMRESULT MVar6;
  int iVar7;
  LPWAVEHDR pwVar8;
  uint uVar9;
  uint uVar10;
  LPVOID pvVar11;
  undefined4 uVar12;
  LPVOID pvVar13;
  LPSTR pCVar14;
  UINT_PTR UVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  char *pcVar20;
  LPWAVEHDR pwStack_c;
  undefined4 uStack_4;
  
  if (*param_4 != 1) {
    _AIL_set_error_4(s_Non_PCM_wave_data_type_not_suppo_2003663c);
    return 1;
  }
  if (((param_4[1] == 0) || (2 < (ushort)param_4[1])) || ((param_4[7] != 8 && (param_4[7] != 0x10)))
     ) {
    _AIL_set_error_4(s_Unsupported_PCM_data_format__20036664);
    return 1;
  }
  puVar5 = _AIL_mem_alloc_lock_4(0xd4);
  if (puVar5 == (undefined4 *)0x0) {
    _AIL_set_error_4(s_Could_not_allocate_memory_for_dr_20036684);
    return 7;
  }
  *puVar5 = DAT_200366b8;
  *param_1 = puVar5;
  pwfx = (LPCWAVEFORMATEX)(puVar5 + 0x23);
  sVar4 = param_4[1];
  pwfx->wFormatTag = param_4[0];
  pwfx->nChannels = sVar4;
  puVar5[0x24] = *(undefined4 *)(param_4 + 2);
  puVar5[0x25] = *(undefined4 *)(param_4 + 4);
  puVar5[0x26] = *(undefined4 *)(param_4 + 6);
  puVar5[0x22] = param_3;
  MVar6 = waveOutOpen((LPHWAVEOUT)(puVar5 + 0x1a),param_3,pwfx,0x2000bbf0,0,0x30000);
  if (MVar6 != 0) {
    _AIL_set_error_4(s_waveOutOpen___failed__200366c0);
    _AIL_mem_free_lock_4(puVar5);
    return MVar6;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = (int)(puVar5 + 0x1a);
  }
  puVar5[0x1c] = 0;
  puVar5[0xc] = 0;
  puVar5[0x30] = 0;
  puVar5[2] = 0;
  puVar5[0x1b] = 1;
  GetProfileStringA(&DAT_200366e8,s_Reset_200366e0,&DAT_200366d8,&DAT_2003d710,0x80);
  iVar7 = FUN_2000b3f0(&DAT_2003d710,&DAT_200366ec,1);
  if (iVar7 == 0) {
    puVar5[0x1b] = 1;
  }
  iVar7 = FUN_2000b3f0(&DAT_2003d710,&DAT_200366f0,1);
  if (iVar7 == 0) {
    puVar5[0x1b] = 0;
  }
  puVar5[5] = *(undefined4 *)(param_4 + 2);
  puVar5[8] = (uint)(ushort)param_4[1];
  uVar1 = param_4[7];
  puVar5[9] = (uint)(uVar1 >> 3);
  if (uVar1 >> 3 == 1) {
    uStack_4 = 0x80808080;
    puVar5[7] = 0;
    if (puVar5[8] == 1) {
      puVar5[6] = 0;
    }
    else {
      puVar5[6] = 2;
    }
  }
  else {
    uStack_4 = 0;
    puVar5[7] = 1;
    puVar5[6] = 1;
    if (puVar5[8] != 1) {
      puVar5[6] = 3;
    }
  }
  pwVar8 = _AIL_mem_alloc_lock_4(0x20);
  if (pwVar8 == (LPWAVEHDR)0x0) {
    _AIL_set_error_4(s_Could_not_allocate_memory_for_te_200366f4);
    waveOutClose((HWAVEOUT)puVar5[0x1a]);
    _AIL_mem_free_lock_4(puVar5);
    return 7;
  }
  pwVar8->lpData = (LPSTR)&uStack_4;
  pwVar8->dwBufferLength = 4;
  pwVar8->dwFlags = 0;
  pwVar8->dwLoops = 0;
  pwVar8->dwUser = 0;
  waveOutPrepareHeader((HWAVEOUT)puVar5[0x1a],pwVar8,0x20);
  LOCK();
  DAT_20036630 = DAT_20036630 + 1;
  UNLOCK();
  waveOutWrite((HWAVEOUT)puVar5[0x1a],pwVar8,0x20);
  do {
  } while ((pwVar8->dwFlags & 1) == 0);
  waveOutReset((HWAVEOUT)puVar5[0x1a]);
  Sleep(0);
  do {
    uVar18 = _AIL_ms_count_0();
    waveOutWrite((HWAVEOUT)puVar5[0x1a],pwVar8,0x20);
    do {
    } while ((pwVar8->dwFlags & 1) == 0);
    uVar19 = _AIL_ms_count_0();
    uVar9 = (int)uVar19 - (int)uVar18;
  } while (2000 < uVar9);
  waveOutUnprepareHeader((HWAVEOUT)puVar5[0x1a],pwVar8,0x20);
  waveOutReset((HWAVEOUT)puVar5[0x1a]);
  Sleep(0);
  LOCK();
  DAT_20036630 = DAT_20036630 + -1;
  UNLOCK();
  _AIL_mem_free_lock_4(pwVar8);
  do {
    uVar9 = uVar9 / 10 + 1 + uVar9;
    uVar10 = (*(int *)(param_4 + 2) * uVar9) / 1000;
    puVar5[0xb] = uVar10;
    uVar10 = uVar10 + 3 & 0xfffffffc;
    puVar5[0xb] = uVar10;
    iVar7 = puVar5[8] * uVar10;
    puVar5[10] = iVar7;
    iVar7 = puVar5[9] * iVar7;
    puVar5[0x19] = iVar7;
  } while (iVar7 < DAT_2003ea68);
  puVar5[0xf] = puVar5[10] << 2;
  pvVar11 = _AIL_mem_alloc_lock_4(puVar5[10] << 2);
  puVar5[0x10] = pvVar11;
  if (pvVar11 == (LPVOID)0x0) {
    _AIL_set_error_4(s_Could_not_allocate_build_buffer__20036720);
    waveOutClose((HWAVEOUT)puVar5[0x1a]);
    _AIL_mem_free_lock_4(puVar5);
    return 7;
  }
  uVar12 = AIL_get_preference(1);
  puVar5[0xe] = uVar12;
  puVar5[3] = 0;
  puVar5[4] = 0x7f;
  pvVar11 = _AIL_mem_alloc_lock_4(puVar5[0xe] * 0x91c);
  puVar5[0xd] = pvVar11;
  if (pvVar11 == (LPVOID)0x0) {
    _AIL_set_error_4(s_Could_not_allocate_SAMPLE_struct_20036744);
    _AIL_mem_free_lock_4((LPCVOID)puVar5[0x10]);
    waveOutClose((HWAVEOUT)puVar5[0x1a]);
    _AIL_mem_free_lock_4(puVar5);
    return 7;
  }
  iVar7 = 0;
  iVar16 = 0;
  if (0 < (int)puVar5[0xe]) {
    do {
      *(undefined4 *)(puVar5[0xd] + iVar7) = DAT_2003676c;
      iVar7 = iVar7 + 0x91c;
      iVar16 = iVar16 + 1;
      *(undefined4 *)(puVar5[0xd] + -0x914 + iVar7) = 1;
      *(undefined4 **)(puVar5[0xd] + -0x918 + iVar7) = puVar5;
    } while (iVar16 < (int)puVar5[0xe]);
  }
  iVar7 = AIL_get_preference(0xb);
  puVar5[0x1e] = iVar7 / (int)puVar5[0x19];
  if (iVar7 / (int)puVar5[0x19] < 4) {
    puVar5[0x1e] = 4;
  }
  puVar17 = puVar5 + 0x1d;
  iVar7 = 0;
  pvVar11 = _AIL_mem_alloc_lock_4(puVar5[0x1e] << 2);
  puVar5[0x1f] = pvVar11;
  puVar5[0x20] = 0;
  puVar5[0x21] = 0;
  if (0 < (int)puVar5[0x1e]) {
    do {
      pvVar11 = _AIL_mem_alloc_lock_4(0x20);
      *puVar17 = pvVar11;
      if (pvVar11 == (LPVOID)0x0) {
        pcVar20 = s_Could_not_allocate_WAVEHDR_struc_20036774;
LAB_2000c114:
        iVar7 = -1;
        _AIL_set_error_4(pcVar20);
        break;
      }
      pvVar13 = _AIL_mem_alloc_lock_4(0xc);
      *(LPVOID *)((int)pvVar11 + 0xc) = pvVar13;
      if (*(int *)((int)pvVar11 + 0xc) == 0) {
        pcVar20 = s_Could_not_allocate_HDR_USER_stru_2003679c;
        goto LAB_2000c114;
      }
      iVar7 = iVar7 + 1;
      **(undefined4 **)((int)pvVar11 + 0xc) = puVar5;
      puVar17 = (undefined4 *)(*(int *)((int)pvVar11 + 0xc) + 4);
    } while (iVar7 < (int)puVar5[0x1e]);
  }
  pvVar2 = (LPCVOID)puVar5[0x1d];
  if (iVar7 != -1) {
    iVar7 = 0;
    *puVar17 = pvVar2;
    pwStack_c = (LPWAVEHDR)puVar5[0x1d];
    if (0 < (int)puVar5[0x1e]) {
      do {
        pCVar14 = _AIL_mem_alloc_lock_4(puVar5[0x19]);
        pwStack_c->lpData = pCVar14;
        if (pwStack_c->lpData == (LPSTR)0x0) {
          iVar7 = -1;
          _AIL_set_error_4(s_Could_not_allocate_output_buffer_200367c4);
          break;
        }
        pwStack_c->dwBufferLength = puVar5[0x19];
        iVar7 = iVar7 + 1;
        pwStack_c->dwFlags = 0;
        pwStack_c->dwLoops = 0;
        waveOutPrepareHeader((HWAVEOUT)puVar5[0x1a],pwStack_c,0x20);
        pwStack_c = *(LPWAVEHDR *)(pwStack_c->dwUser + 4);
      } while (iVar7 < (int)puVar5[0x1e]);
    }
    if (iVar7 == -1) {
      iVar7 = 0;
      pwStack_c = (LPWAVEHDR)puVar5[0x1d];
      if (0 < (int)puVar5[0x1e]) {
        do {
          if (pwStack_c->lpData != (LPSTR)0x0) {
            waveOutUnprepareHeader((HWAVEOUT)puVar5[0x1a],pwStack_c,0x20);
            _AIL_mem_free_lock_4(pwStack_c->lpData);
          }
          iVar7 = iVar7 + 1;
          pwVar8 = *(LPWAVEHDR *)(pwStack_c->dwUser + 4);
          _AIL_mem_free_lock_4((LPCVOID)pwStack_c->dwUser);
          _AIL_mem_free_lock_4(pwStack_c);
          pwStack_c = pwVar8;
        } while (iVar7 < (int)puVar5[0x1e]);
      }
      _AIL_mem_free_lock_4((LPCVOID)puVar5[0x1f]);
      _AIL_mem_free_lock_4((LPCVOID)puVar5[0xd]);
      _AIL_mem_free_lock_4((LPCVOID)puVar5[0x10]);
      waveOutClose((HWAVEOUT)puVar5[0x1a]);
      _AIL_mem_free_lock_4(puVar5);
      return 7;
    }
    if (DAT_20034034 == (undefined4 *)0x0) {
      iVar16 = 0;
      puVar5[0x32] = 0;
      iVar7 = _AIL_register_timer_4(0x2000bb00);
      puVar5[1] = iVar7;
      if (iVar7 == -1) {
        _AIL_set_error_4(s_Out_of_timer_handles__200367e8);
        pwStack_c = (LPWAVEHDR)puVar5[0x1d];
        if (0 < (int)puVar5[0x1e]) {
          do {
            iVar16 = iVar16 + 1;
            waveOutUnprepareHeader((HWAVEOUT)puVar5[0x1a],pwStack_c,0x20);
            _AIL_mem_free_lock_4(pwStack_c->lpData);
            pwVar8 = *(LPWAVEHDR *)(pwStack_c->dwUser + 4);
            _AIL_mem_free_lock_4((LPCVOID)pwStack_c->dwUser);
            _AIL_mem_free_lock_4(pwStack_c);
            pwStack_c = pwVar8;
          } while (iVar16 < (int)puVar5[0x1e]);
        }
        _AIL_mem_free_lock_4((LPCVOID)puVar5[0x1f]);
        _AIL_mem_free_lock_4((LPCVOID)puVar5[0xd]);
        _AIL_mem_free_lock_4((LPCVOID)puVar5[0x10]);
        waveOutClose((HWAVEOUT)puVar5[0x1a]);
        _AIL_mem_free_lock_4(puVar5);
        return 1;
      }
      UVar15 = SetTimer((HWND)0x0,0,0x32,FUN_2000b8a0);
      puVar5[0x31] = UVar15;
      if (UVar15 == 0) {
        if (DAT_20034034 == (undefined4 *)0x0) {
          _AIL_release_timer_handle_4(puVar5[1]);
        }
        iVar7 = 0;
        pwStack_c = (LPWAVEHDR)puVar5[0x1d];
        if (0 < (int)puVar5[0x1e]) {
          do {
            iVar7 = iVar7 + 1;
            waveOutUnprepareHeader((HWAVEOUT)puVar5[0x1a],pwStack_c,0x20);
            _AIL_mem_free_lock_4(pwStack_c->lpData);
            pwVar8 = *(LPWAVEHDR *)(pwStack_c->dwUser + 4);
            _AIL_mem_free_lock_4((LPCVOID)pwStack_c->dwUser);
            _AIL_mem_free_lock_4(pwStack_c);
            pwStack_c = pwVar8;
          } while (iVar7 < (int)puVar5[0x1e]);
        }
        _AIL_mem_free_lock_4((LPCVOID)puVar5[0x1f]);
        _AIL_mem_free_lock_4((LPCVOID)puVar5[0xd]);
        _AIL_mem_free_lock_4((LPCVOID)puVar5[0x10]);
        waveOutClose((HWAVEOUT)puVar5[0x1a]);
        _AIL_mem_free_lock_4(puVar5);
        return 1;
      }
    }
    else {
      puVar5[0x32] = DAT_20034034;
    }
    _AIL_set_timer_frequency_8(puVar5[1],200);
    _AIL_set_timer_user_8(puVar5[1],puVar5);
    _AIL_start_timer_4(puVar5[1]);
    DAT_20034034 = puVar5;
    return 0;
  }
  do {
    if (pvVar2 == (LPCVOID)0x0) {
LAB_2000c180:
      _AIL_mem_free_lock_4((LPCVOID)puVar5[0x1f]);
      _AIL_mem_free_lock_4((LPCVOID)puVar5[0xd]);
      _AIL_mem_free_lock_4((LPCVOID)puVar5[0x10]);
      waveOutClose((HWAVEOUT)puVar5[0x1a]);
      _AIL_mem_free_lock_4(puVar5);
      return 7;
    }
    if (*(int *)((int)pvVar2 + 0xc) == 0) {
      _AIL_mem_free_lock_4(pvVar2);
      goto LAB_2000c180;
    }
    pvVar3 = *(LPCVOID *)(*(int *)((int)pvVar2 + 0xc) + 4);
    _AIL_mem_free_lock_4(*(LPCVOID *)((int)pvVar2 + 0xc));
    _AIL_mem_free_lock_4(pvVar2);
    pvVar2 = pvVar3;
  } while( true );
}


