
/* ==== FUN_2001ab00 @ 2001ab00 ==== 
 * signature: undefined __stdcall FUN_2001ab00(void)
 * body: 2001ab00-2001acd5
 */

void FUN_2001ab00(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  puVar3 = DAT_200370e0;
  LOCK();
  DAT_200370e8 = DAT_200370e8 + -1;
  UNLOCK();
  if (DAT_200370e8 == 0) {
    puVar1 = DAT_200370e0 + 4;
    if (DAT_200370e0[4] != 0) {
      piVar2 = DAT_200370e0 + 1;
      iVar4 = DAT_200370e0[1];
      while (iVar4 != 0) {
        piVar5 = (int *)*piVar2;
        FUN_2001bd20((int)piVar5);
        if (piVar5[2] != 0) {
          *(int *)(piVar5[2] + 0xc) = piVar5[3];
        }
        if (piVar5[3] != 0) {
          *(int *)(piVar5[3] + 8) = piVar5[2];
        }
        piVar5[5] = -1;
        if (*piVar5 != 0) {
          *(int *)(*piVar5 + 4) = piVar5[1];
        }
        if ((int *)piVar5[1] != (int *)0x0) {
          *(int *)piVar5[1] = *piVar5;
        }
        if ((int *)*piVar2 == piVar5) {
          *piVar2 = *piVar5;
        }
        if ((int *)puVar3[piVar5[4] + 3] == piVar5) {
          puVar3[piVar5[4] + 3] = piVar5[2];
        }
        *piVar5 = puVar3[2];
        piVar5[1] = 0;
        if (puVar3[2] != 0) {
          *(int **)(puVar3[2] + 4) = piVar5;
        }
        puVar3[2] = piVar5;
        iVar4 = *piVar2;
      }
      *puVar3 = 0;
      _AIL_mem_free_lock_4((LPCVOID)*puVar1);
      *puVar1 = 0;
    }
    puVar1 = DAT_200370e4;
    puVar3 = DAT_200370e4 + 4;
    if (DAT_200370e4[4] != 0) {
      piVar2 = DAT_200370e4 + 1;
      iVar4 = DAT_200370e4[1];
      while (iVar4 != 0) {
        piVar5 = (int *)*piVar2;
        _AIL_lock_0();
        if ((LPCVOID)piVar5[0xd] != (LPCVOID)0x0) {
          _AIL_mem_free_lock_4((LPCVOID)piVar5[0xd]);
          piVar5[0xd] = 0;
        }
        if ((LPCVOID)piVar5[10] != (LPCVOID)0x0) {
          _AIL_mem_free_lock_4((LPCVOID)piVar5[10]);
          piVar5[10] = 0;
        }
        if (piVar5[2] != 0) {
          *(int *)(piVar5[2] + 0xc) = piVar5[3];
        }
        if (piVar5[3] != 0) {
          *(int *)(piVar5[3] + 8) = piVar5[2];
        }
        piVar5[5] = -1;
        if (*piVar5 != 0) {
          *(int *)(*piVar5 + 4) = piVar5[1];
        }
        if ((int *)piVar5[1] != (int *)0x0) {
          *(int *)piVar5[1] = *piVar5;
        }
        if ((int *)*piVar2 == piVar5) {
          *piVar2 = *piVar5;
        }
        if ((int *)puVar1[piVar5[4] + 3] == piVar5) {
          puVar1[piVar5[4] + 3] = piVar5[2];
        }
        *piVar5 = puVar1[2];
        piVar5[1] = 0;
        if (puVar1[2] != 0) {
          *(int **)(puVar1[2] + 4) = piVar5;
        }
        puVar1[2] = piVar5;
        _AIL_unlock_0();
        iVar4 = *piVar2;
      }
      *puVar1 = 0;
      _AIL_mem_free_lock_4((LPCVOID)*puVar3);
      *puVar3 = 0;
    }
    _AIL_mem_free_lock_4(DAT_200370e0);
    _AIL_mem_free_lock_4(DAT_200370e4);
    DAT_200370e0 = (undefined4 *)0x0;
    DAT_200370e4 = (undefined4 *)0x0;
  }
  return;
}


