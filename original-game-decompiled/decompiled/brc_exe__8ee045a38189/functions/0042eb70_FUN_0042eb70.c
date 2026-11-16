
/* ==== FUN_0042eb70 @ 0042eb70 ==== 
 * signature: undefined __fastcall FUN_0042eb70(int param_1)
 * body: 0042eb70-0042f1ac
 */

void __fastcall FUN_0042eb70(int param_1)

{
  void *this;
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  short unaff_BP;
  undefined4 uVar6;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  piVar2 = (int *)FUN_00446bf0(s_toolbartour_008043a4);
  if ((piVar2 != (int *)0x0) && (iVar3 = FUN_00447220(s_TackTour_00804398), iVar3 != 0)) {
    if (piVar2[0x36] == 0) {
      (**(code **)(*piVar2 + 0x30))(1);
      iVar3 = FUN_00446bf0(s_tbMapIn_008014b4);
      iVar3 = *(int *)(iVar3 + 0xc4);
      uVar6 = 1;
    }
    else if (piVar2[0x36] == 6) {
      (**(code **)(*piVar2 + 0x30))(1);
      iVar3 = FUN_00446bf0(s_tbQuitIn_008014d4);
      iVar3 = *(int *)(iVar3 + 0xc4);
      uVar6 = 1;
    }
    else {
      iVar3 = FUN_00446bf0(s_tbMapIn_008014b4);
      (**(code **)(*(int *)(iVar3 + 0xc4) + 4))(0,1);
      iVar3 = FUN_00446bf0(s_tbQuitIn_008014d4);
      iVar3 = *(int *)(iVar3 + 0xc4);
      uVar6 = 0;
    }
    (**(code **)(iVar3 + 4))(uVar6,1);
  }
  if (*(int *)(*(int *)(param_1 + 0x1ac) + 0x3b8) == 2) {
    *(undefined4 *)(*(int *)(param_1 + 0x1ac) + 0x3b8) = 3;
    FUN_0041d250((void *)(param_1 + -0xc),s_DB04163_00804390);
    FUN_00401d50((char *)(*(int *)(param_1 + 0x1ac) + 0x270),DAT_00809a60);
  }
  this = *(void **)(param_1 + 0x25c);
  if (((this != (void *)0x0) && (*(short *)((int)this + 0xee) != 0)) &&
     (*(int *)(param_1 + 0x284) != 0)) {
    *(undefined2 *)((int)this + 0xea) = 1;
    FUN_0041a620(this,1);
    *(undefined2 *)((int)this + 0xee) = 0;
    (**(code **)(**(int **)(param_1 + 0x25c) + 0x30))(1);
    if (*(undefined4 **)(param_1 + 0x25c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x25c))(1);
    }
    *(undefined4 *)(param_1 + 0x25c) = 0;
    FUN_0042fce0(param_1 + -0xc);
    *(undefined4 *)(param_1 + 0x284) = 0;
  }
  if (*(int *)(param_1 + 0x270) != 0) {
    iVar3 = *(int *)(param_1 + 0x1c8);
    if (*(int *)(iVar3 + 0x48) == 0) {
      uVar6 = *(undefined4 *)(iVar3 + 0xd8);
      iVar1 = *(int *)(*(int *)(param_1 + 0x1e0) + 0xc4);
      uVar4 = (**(code **)(*(int *)(iVar3 + 0xc4) + 0x10))();
      (**(code **)(iVar1 + 8))(uVar6,uVar4);
      iVar3 = *(int *)(param_1 + 0x1e0);
      *(undefined4 *)(iVar3 + 0xe0) = 0;
      *(undefined4 *)(iVar3 + 0x5c) = 0;
      piVar2 = *(int **)(param_1 + 0x1e0);
      if (piVar2[0x12] != 0) {
        piVar2[0x12] = 1;
        (**(code **)(*piVar2 + 0x30))(0);
      }
      piVar2 = *(int **)(param_1 + 0x1e0);
      (**(code **)(*piVar2 + 4))
                (piVar2[1],piVar2[2],*(float *)(*(int *)(param_1 + 0x1c8) + 0xc) + 1.0);
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x1e0) + 0x30))(1);
    }
    iVar3 = *(int *)(param_1 + 0x1cc);
    if (*(int *)(iVar3 + 0x48) == 0) {
      uVar6 = *(undefined4 *)(iVar3 + 0xd8);
      iVar1 = *(int *)(*(int *)(param_1 + 0x1e4) + 0xc4);
      uVar4 = (**(code **)(*(int *)(iVar3 + 0xc4) + 0x10))();
      (**(code **)(iVar1 + 8))(uVar6,uVar4);
      iVar3 = *(int *)(param_1 + 0x1e4);
      *(undefined4 *)(iVar3 + 0xe0) = 0;
      *(undefined4 *)(iVar3 + 0x5c) = 0;
      piVar2 = *(int **)(param_1 + 0x1e4);
      if (piVar2[0x12] != 0) {
        piVar2[0x12] = 1;
        (**(code **)(*piVar2 + 0x30))(0);
      }
      piVar2 = *(int **)(param_1 + 0x1e4);
      (**(code **)(*piVar2 + 4))
                (piVar2[1],piVar2[2],*(float *)(*(int *)(param_1 + 0x1cc) + 0xc) + 1.0);
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x1e4) + 0x30))(1);
    }
    iVar3 = *(int *)(param_1 + 0x1c4);
    if (*(int *)(iVar3 + 0x48) == 0) {
      uVar6 = *(undefined4 *)(iVar3 + 0xd8);
      iVar1 = *(int *)(*(int *)(param_1 + 0x1dc) + 0xc4);
      uVar4 = (**(code **)(*(int *)(iVar3 + 0xc4) + 0x10))();
      (**(code **)(iVar1 + 8))(uVar6,uVar4);
      iVar3 = *(int *)(param_1 + 0x1dc);
      *(undefined4 *)(iVar3 + 0xe0) = 0;
      *(undefined4 *)(iVar3 + 0x5c) = 0;
      piVar2 = *(int **)(param_1 + 0x1dc);
      if (piVar2[0x12] != 0) {
        piVar2[0x12] = 1;
        (**(code **)(*piVar2 + 0x30))(0);
      }
      piVar2 = *(int **)(param_1 + 0x1dc);
      (**(code **)(*piVar2 + 4))
                (piVar2[1],piVar2[2],*(float *)(*(int *)(param_1 + 0x1c4) + 0xc) + 1.0);
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x1dc) + 0x30))(1);
    }
  }
  (**(code **)(*DAT_0080a48c + 8))(auStack_8,auStack_4);
  if (*(short *)(param_1 + 0xee) == 0) {
    unaff_BP = unaff_BP - (short)*(undefined4 *)(*(int *)(param_1 + 0x88) + 0xac);
  }
  if (unaff_BP < 0x14) {
    FUN_0042f1b0((void *)(param_1 + -0xc));
  }
  else if (unaff_BP < 0x26c) {
    FUN_0042f210((void *)(param_1 + -0xc));
  }
  else {
    FUN_0042f1e0((void *)(param_1 + -0xc));
  }
  if (*(int *)(param_1 + 0x280) == 0) {
    if (DAT_00803f98 == 0xffffffff) {
      DAT_00803f98 = GetTickCount();
    }
    if (((DAT_0080a0cc == 0) && (*(short *)(*(int *)(param_1 + 0x1d8) + 0x148) != 0)) &&
       (uVar5 = FUN_0042fe70(param_1 + -0xc), (short)uVar5 == 0)) {
      if (*(int **)(param_1 + 0x1d0) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x1d0) + 0x30))(1);
      }
      piVar2 = *(int **)(param_1 + 0x1d8);
      if (piVar2[0x12] != 0) {
        piVar2[0x12] = 1;
        (**(code **)(*piVar2 + 0x30))(0);
      }
      uVar5 = FUN_007dde82();
      iVar3 = (int)uVar5 % 7;
      if (iVar3 == 2) {
        iVar3 = 8;
      }
      else if (iVar3 == 1) {
        iVar3 = 7;
      }
      (**(code **)(*(int *)(*(int *)(param_1 + 0x1d8) + 0xc4) + 4))(iVar3,1);
      DAT_00803f98 = GetTickCount();
    }
    if ((*(short *)(*(int *)(param_1 + 0x1cc) + 0x148) != 0) &&
       (*(short *)(*(int *)(param_1 + 0x1c8) + 0x148) != 0)) {
      uVar5 = FUN_007dde82();
      uVar5 = uVar5 & 0x80000003;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
      }
      if (uVar5 == 2) {
        (**(code **)(**(int **)(param_1 + 0x1cc) + 0x30))(1);
        if (*(int *)(param_1 + 0x270) != 0) {
          (**(code **)(**(int **)(param_1 + 0x1e4) + 0x30))(1);
        }
        piVar2 = *(int **)(param_1 + 0x1c8);
        if (piVar2[0x12] != 0) {
          piVar2[0x12] = 1;
          (**(code **)(*piVar2 + 0x30))(0);
        }
        if ((*(int *)(param_1 + 0x270) != 0) &&
           (piVar2 = *(int **)(param_1 + 0x1e0), piVar2[0x12] != 0)) {
          piVar2[0x12] = 1;
          (**(code **)(*piVar2 + 0x30))(0);
        }
        uVar5 = FUN_007dde82();
        uVar5 = (int)uVar5 % 3;
        (**(code **)(*(int *)(*(int *)(param_1 + 0x1c8) + 0xc4) + 4))(uVar5,1);
        if (*(int *)(param_1 + 0x270) == 0) goto LAB_0042f113;
        iVar3 = *(int *)(param_1 + 0x1e0);
      }
      else {
        uVar5 = FUN_007dde82();
        uVar5 = uVar5 & 0x80000003;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
        }
        (**(code **)(*(int *)(*(int *)(param_1 + 0x1cc) + 0xc4) + 4))(uVar5,1);
        (**(code **)(**(int **)(param_1 + 0x1c8) + 0x30))(1);
        if (*(int *)(param_1 + 0x270) == 0) goto LAB_0042f113;
        iVar3 = *(int *)(param_1 + 0x1e4);
      }
      (**(code **)(*(int *)(iVar3 + 0xc4) + 4))(uVar5,1);
    }
  }
LAB_0042f113:
  if (*(short *)(param_1 + 0x170) == 0) {
    (**(code **)(**(int **)(param_1 + 0x1d4) + 0x30))(1);
    FUN_0041cac0(param_1);
    return;
  }
  uVar5 = FUN_0042fe70(param_1 + -0xc);
  if ((((short)uVar5 == 0) && (*(short *)(*(int *)(param_1 + 0x1d8) + 0x148) != 0)) &&
     (*(int *)(param_1 + 0x280) == 0)) {
    piVar2 = *(int **)(param_1 + 0x1d4);
    if (piVar2[0x12] != 0) {
      piVar2[0x12] = 1;
      (**(code **)(*piVar2 + 0x30))(0);
    }
    iVar3 = *(int *)(param_1 + 0x1d4);
    *(undefined4 *)(iVar3 + 0xe0) = 0;
    *(undefined4 *)(iVar3 + 0x5c) = 0;
    FUN_0041cac0(param_1);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x1d4) + 0x30))(1);
  FUN_0041cac0(param_1);
  return;
}


