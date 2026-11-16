
/* ==== FUN_2001bfd0 @ 2001bfd0 ==== 
 * signature: int * __fastcall FUN_2001bfd0(int * param_1)
 * body: 2001bfd0-2001c1a9
 */

int * __fastcall FUN_2001bfd0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int local_8;
  
  if (param_1[2] == 0) {
    iVar1 = *param_1;
    piVar2 = (int *)param_1[4];
    iVar3 = iVar1 + 4;
    piVar4 = _AIL_mem_alloc_lock_4(iVar3 * 300);
    if (piVar4 == (int *)0x0) {
      return (int *)0x0;
    }
    piVar5 = piVar4;
    piVar7 = piVar2;
    local_8 = iVar1;
    if (0 < iVar1) {
      do {
        piVar8 = piVar7;
        piVar9 = piVar5;
        for (iVar6 = 0x4b; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar9 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar9 = piVar9 + 1;
        }
        if (piVar5[2] != 0) {
          piVar5[2] = (int)piVar4 + (piVar5[2] - (int)piVar2);
        }
        if (piVar5[3] != 0) {
          piVar5[3] = (int)piVar4 + (piVar5[3] - (int)piVar2);
        }
        if (*piVar5 != 0) {
          *piVar5 = (int)piVar4 + (*piVar5 - (int)piVar2);
        }
        if (piVar5[1] != 0) {
          piVar5[1] = (int)piVar4 + (piVar5[1] - (int)piVar2);
        }
        local_8 = local_8 + -1;
        piVar5 = piVar5 + 0x4b;
        piVar7 = piVar7 + 0x4b;
      } while (local_8 != 0);
    }
    piVar5 = param_1 + 3;
    iVar6 = 1;
    do {
      if (*piVar5 != 0) {
        *piVar5 = (int)piVar4 + (*piVar5 - (int)piVar2);
      }
      piVar5 = piVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (iVar1 < iVar3) {
      iVar6 = iVar3 - iVar1;
      piVar5 = piVar4 + iVar1 * 0x4b + 5;
      do {
        *piVar5 = -1;
        iVar6 = iVar6 + -1;
        piVar5[-4] = (int)(piVar5 + -0x50);
        piVar5[-5] = (int)(piVar5 + 0x46);
        piVar5 = piVar5 + 0x4b;
      } while (iVar6 != 0);
    }
    (piVar4 + iVar1 * 0x4b)[1] = 0;
    piVar4[iVar3 * 0x4b + -0x4b] = 0;
    param_1[2] = (int)(piVar4 + iVar1 * 0x4b);
    param_1[1] = (int)piVar4 + (param_1[1] - (int)piVar2);
    *param_1 = iVar3;
    _AIL_mem_free_lock_4((LPCVOID)param_1[4]);
    param_1[4] = (int)piVar4;
  }
  piVar2 = (int *)param_1[2];
  param_1[2] = *piVar2;
  *piVar2 = param_1[1];
  piVar2[1] = 0;
  if (param_1[1] != 0) {
    *(int **)(param_1[1] + 4) = piVar2;
  }
  param_1[1] = (int)piVar2;
  piVar2[4] = 0;
  piVar2[2] = param_1[3];
  piVar2[3] = 0;
  if (param_1[3] != 0) {
    *(int **)(param_1[3] + 0xc) = piVar2;
  }
  param_1[3] = (int)piVar2;
  piVar2[5] = (uint)((int)piVar2 - param_1[4]) / 300;
  *(undefined1 *)(piVar2 + 6) = 0;
  piVar2[0x46] = 0;
  piVar2[0x48] = 0;
  piVar2[0x49] = 0;
  piVar2[0x4a] = 0;
  return piVar2;
}


