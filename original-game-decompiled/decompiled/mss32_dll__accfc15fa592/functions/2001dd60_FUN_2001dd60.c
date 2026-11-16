
/* ==== FUN_2001dd60 @ 2001dd60 ==== 
 * signature: undefined4 __thiscall FUN_2001dd60(void * this, int param_1, uint param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 2001dd60-2001e1f2
 */

undefined4 __thiscall
FUN_2001dd60(void *this,int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8)

{
  LPVOID pvVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  if (DAT_2003e370 != (int *)0x0) {
    return 3;
  }
  DAT_2003e370 = _AIL_mem_alloc_lock_4(0x8aa4);
  if (DAT_2003e370 == (int *)0x0) {
    return 8;
  }
  if (this != (void *)0x0) {
    *(int **)this = DAT_2003e370;
  }
  piVar4 = DAT_2003e370;
  for (iVar2 = 0x22a9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  iVar2 = FUN_2001a990();
  if (iVar2 == 0) {
    return 8;
  }
  *DAT_2003e370 = param_1;
  DAT_2003e370[1] = param_2;
  DAT_2003e370[2] = (int)(float)param_3;
  DAT_2003e370[6] = param_4;
  DAT_2003e370[7] = param_5;
  DAT_2003e370[8] = param_6;
  DAT_2003e370[9] = param_7;
  DAT_2003e370[10] = param_8;
  DAT_2003e370[3] = 2 - (uint)((param_2 & 2) == 0);
  DAT_2003e370[4] = 2 - (uint)((param_2 & 1) == 0);
  DAT_2003e370[5] = DAT_2003e370[3] * DAT_2003e370[4];
  iVar2 = 0;
  do {
    iVar5 = iVar2 + 1;
    FUN_2001da90(iVar2,0x7f,1);
    iVar2 = iVar5;
  } while (iVar5 < 0x10);
  DAT_2003e370[0x229f] = 0;
  DAT_2003e370[0x22a0] = 0;
  iVar2 = AIL_get_preference(0x15);
  DAT_2003e370[0x22a2] = iVar2;
  pvVar1 = _AIL_mem_alloc_lock_4(DAT_2003e370[0x22a2] * 0xb0);
  DAT_2003e370[0x22a1] = (int)pvVar1;
  if ((undefined4 *)DAT_2003e370[0x22a1] == (undefined4 *)0x0) {
    FUN_2001e200(*(int **)this);
    return 8;
  }
  puVar6 = (undefined4 *)DAT_2003e370[0x22a1];
  for (iVar2 = (DAT_2003e370[0x22a2] * 0xb & 0xfffffffU) << 2; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  iVar2 = AIL_get_preference(0x14);
  DAT_2003e370[0xb] = (int)(1e+06 / (float)iVar2);
  iVar2 = _AIL_register_timer_4(0x2001c360);
  DAT_2003e370[0xd] = iVar2;
  if (DAT_2003e370[0xd] == -1) {
    FUN_2001e200(*(int **)this);
    return 7;
  }
  _AIL_set_timer_user_8(DAT_2003e370[0xd],DAT_2003e370);
  lVar7 = __ftol();
  _AIL_set_timer_period_8(DAT_2003e370[0xd],(int)lVar7);
  iVar2 = 0;
  DAT_2003e370[0x13] = DAT_2003e370[6] / DAT_2003e370[4] << 2;
  do {
    *(undefined4 *)((int)DAT_2003e370 + iVar2 + 0x40) = 0;
    pvVar1 = _AIL_mem_alloc_lock_4(DAT_2003e370[0x13]);
    *(LPVOID *)((int)DAT_2003e370 + iVar2 + 0x3c) = pvVar1;
    if (*(int *)((int)DAT_2003e370 + iVar2 + 0x3c) == 0) {
      FUN_2001e200(*(int **)this);
      return 8;
    }
    iVar2 = iVar2 + 8;
  } while (iVar2 < 0x10);
  DAT_2003e370[0x1a] = 0;
  DAT_2003e370[0x1b] = 0;
  DAT_2003e370[0x1c] = 0;
  DAT_2003e370[0x16] = 0;
  DAT_2003e370[0x15] = 0;
  DAT_2003e370[0x14] = 0;
  iVar2 = AIL_get_preference(0x1a);
  if (iVar2 != 0) {
    iVar2 = AIL_get_preference(0x1e);
    if (iVar2 < 2) {
      DAT_2003e370[0x15] = 1;
    }
    else {
      iVar2 = AIL_get_preference(0x1e);
      DAT_2003e370[0x15] = iVar2;
    }
    pvVar1 = _AIL_mem_alloc_lock_4(DAT_2003e370[0x15] << 2);
    DAT_2003e370[0x14] = (int)pvVar1;
    if ((undefined4 *)DAT_2003e370[0x14] == (undefined4 *)0x0) {
      FUN_2001e200(*(int **)this);
      return 8;
    }
    iVar2 = 0;
    puVar6 = (undefined4 *)DAT_2003e370[0x14];
    for (uVar3 = DAT_2003e370[0x15] & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    iVar5 = 0;
    if (0 < DAT_2003e370[0x15]) {
      do {
        pvVar1 = _AIL_mem_alloc_lock_4(DAT_2003e370[0x13]);
        *(LPVOID *)(DAT_2003e370[0x14] + iVar5) = pvVar1;
        puVar6 = (undefined4 *)(DAT_2003e370[0x14] + iVar5);
        if ((uint *)*puVar6 == (uint *)0x0) {
          FUN_2001e200(*(int **)this);
          return 8;
        }
        iVar5 = iVar5 + 4;
        iVar2 = iVar2 + 1;
        FUN_2001e3ad((uint *)*puVar6,DAT_2003e370[0x13],(int *)0x0,0);
      } while (iVar2 < DAT_2003e370[0x15]);
    }
  }
  iVar2 = _AIL_register_event_callback_8(*DAT_2003e370,FUN_2001d610);
  DAT_2003e370[0x1d] = iVar2;
  iVar2 = _AIL_register_timbre_callback_8(*DAT_2003e370,FUN_2001dd10);
  DAT_2003e370[0x1e] = iVar2;
  DAT_2003e370[0x22a3] = 0;
  iVar2 = AIL_get_preference(0x1b);
  if (iVar2 != 0) {
    iVar2 = FUN_2001e370();
    DAT_2003e370[0x22a3] = iVar2;
  }
  DAT_2003e370[0xe] = 0;
  uVar8 = _AIL_us_count_0();
  DAT_2003e370[0xc] = (int)((uVar8 & 0xffffffff) / 1000);
  DAT_2003e370[0x22a4] = 1;
  _AIL_start_timer_4(DAT_2003e370[0xd]);
  return 0;
}


