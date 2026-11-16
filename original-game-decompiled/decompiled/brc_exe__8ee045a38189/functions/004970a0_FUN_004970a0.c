
/* ==== FUN_004970a0 @ 004970a0 ==== 
 * signature: undefined __thiscall FUN_004970a0(void * this, int * param_1)
 * body: 004970a0-0049726e
 */

void __thiscall FUN_004970a0(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  short sVar8;
  short sVar9;
  
  sVar9 = (short)*param_1;
  if ((sVar9 < (short)param_1[1]) && (*(short *)((int)param_1 + 2) < *(short *)((int)param_1 + 6)))
  {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (!bVar4) {
    for (piVar5 = (int *)**(int **)((int)this + 4); piVar5 != *(int **)((int)this + 4);
        piVar5 = (int *)*piVar5) {
      piVar6 = piVar5 + 2;
      if ((((sVar9 < (short)piVar5[3]) && ((short)*piVar6 < (short)param_1[1])) &&
          (*(short *)((int)param_1 + 2) < *(short *)((int)piVar5 + 0xe))) &&
         (*(short *)((int)piVar5 + 10) < *(short *)((int)param_1 + 6))) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      if (bVar4) {
        sVar8 = (short)*piVar6;
        if (sVar9 < (short)*piVar6) {
          sVar8 = sVar9;
        }
        *(short *)piVar6 = sVar8;
        sVar9 = *(short *)((int)param_1 + 2);
        if (*(short *)((int)piVar5 + 10) <= *(short *)((int)param_1 + 2)) {
          sVar9 = *(short *)((int)piVar5 + 10);
        }
        *(short *)((int)piVar5 + 10) = sVar9;
        sVar9 = *(short *)((int)param_1 + 6);
        if (*(short *)((int)param_1 + 6) <= *(short *)((int)piVar5 + 0xe)) {
          sVar9 = *(short *)((int)piVar5 + 0xe);
        }
        *(short *)((int)piVar5 + 0xe) = sVar9;
        sVar9 = (short)param_1[1];
        if ((short)param_1[1] <= (short)piVar5[3]) {
          sVar9 = (short)piVar5[3];
        }
        *(short *)(piVar5 + 3) = sVar9;
        goto LAB_0049719a;
      }
    }
    iVar2 = *(int *)((int)this + 4);
    piVar5 = FUN_00497670();
    if (piVar5 + 2 != (int *)0x0) {
      piVar5[2] = *param_1;
      piVar5[3] = param_1[1];
    }
    *piVar5 = iVar2;
    piVar5[1] = *(int *)(iVar2 + 4);
    **(undefined4 **)(iVar2 + 4) = piVar5;
    *(int **)(iVar2 + 4) = piVar5;
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  }
  return;
LAB_0049719a:
  piVar3 = *(int **)((int)this + 4);
  piVar7 = (int *)*piVar3;
  do {
    if (piVar7 == piVar3) {
      return;
    }
    piVar1 = piVar7 + 2;
    if (piVar7 != piVar5) {
      if ((((short)*piVar6 < (short)piVar7[3]) && ((short)*piVar1 < (short)piVar6[1])) &&
         ((*(short *)((int)piVar6 + 2) < *(short *)((int)piVar7 + 0xe) &&
          (*(short *)((int)piVar7 + 10) < *(short *)((int)piVar6 + 6))))) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      if (bVar4) break;
    }
    piVar7 = (int *)*piVar7;
  } while( true );
  sVar9 = (short)*piVar6;
  if ((short)*piVar1 <= (short)*piVar6) {
    sVar9 = (short)*piVar1;
  }
  *(short *)piVar1 = sVar9;
  sVar9 = *(short *)((int)piVar6 + 2);
  if (*(short *)((int)piVar7 + 10) <= *(short *)((int)piVar6 + 2)) {
    sVar9 = *(short *)((int)piVar7 + 10);
  }
  *(short *)((int)piVar7 + 10) = sVar9;
  sVar9 = *(short *)((int)piVar6 + 6);
  if (*(short *)((int)piVar6 + 6) <= *(short *)((int)piVar7 + 0xe)) {
    sVar9 = *(short *)((int)piVar7 + 0xe);
  }
  *(short *)((int)piVar7 + 0xe) = sVar9;
  sVar9 = (short)piVar6[1];
  if ((short)piVar6[1] <= (short)piVar7[3]) {
    sVar9 = (short)piVar7[3];
  }
  *(short *)(piVar7 + 3) = sVar9;
  *(int *)piVar5[1] = *piVar5;
  *(int *)(*piVar5 + 4) = piVar5[1];
  *piVar5 = (int)DAT_0080a4d4;
  DAT_0080a4d4 = piVar5;
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + -1;
  piVar6 = piVar1;
  piVar5 = piVar7;
  if (*(int *)((int)this + 8) == 1) {
    return;
  }
  goto LAB_0049719a;
}


