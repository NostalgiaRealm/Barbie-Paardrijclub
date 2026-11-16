
/* ==== FUN_2000e360 @ 2000e360 ==== 
 * signature: undefined __stdcall FUN_2000e360(LPCVOID param_1)
 * body: 2000e360-2000e476
 */

void FUN_2000e360(LPCVOID param_1)

{
  int *piVar1;
  LPCVOID pvVar2;
  LPCVOID pvVar3;
  LPCVOID pvVar4;
  int iVar5;
  int iVar6;
  
  if ((param_1 != (LPCVOID)0x0) && (DAT_20034034 != (LPCVOID)0x0)) {
    LOCK();
    DAT_2003683c = DAT_2003683c + 1;
    UNLOCK();
    iVar6 = 0;
    _AIL_mem_free_lock_4(*(LPCVOID *)((int)param_1 + 0x34));
    if (*(int *)((int)param_1 + 0xc0) == 0) {
      if (0 < *(int *)((int)param_1 + 0xbc)) {
        iVar5 = 0;
        do {
          piVar1 = *(int **)(*(int *)((int)param_1 + 0xb0) + iVar5);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
          }
          iVar5 = iVar5 + 4;
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)((int)param_1 + 0xbc));
      }
      piVar1 = *(int **)((int)param_1 + 0xa8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)((int)param_1 + 0xa8) = 0;
      }
      piVar1 = *(int **)((int)param_1 + 0xa0);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
    }
    if (param_1 == DAT_20034034) {
      DAT_20034034 = *(LPCVOID *)((int)param_1 + 200);
      if ((DAT_20034034 == (LPCVOID)0x0) && (*(int *)((int)param_1 + 4) != -1)) {
        _AIL_release_timer_handle_4(*(int *)((int)param_1 + 4));
      }
    }
    else {
      pvVar4 = *(LPCVOID *)((int)DAT_20034034 + 200);
      pvVar3 = DAT_20034034;
      while (pvVar2 = pvVar4, param_1 != pvVar2) {
        pvVar3 = pvVar2;
        pvVar4 = *(LPCVOID *)((int)pvVar2 + 200);
      }
      *(undefined4 *)((int)pvVar3 + 200) = *(undefined4 *)((int)pvVar2 + 200);
    }
    _AIL_mem_free_lock_4(*(LPCVOID *)((int)param_1 + 0xb0));
    _AIL_mem_free_lock_4(*(LPCVOID *)((int)param_1 + 0xb4));
    _AIL_mem_free_lock_4(*(LPCVOID *)((int)param_1 + 0xb8));
    _AIL_mem_free_lock_4(param_1);
    FUN_2000e320();
    LOCK();
    DAT_2003683c = DAT_2003683c + -1;
    UNLOCK();
  }
  return;
}


