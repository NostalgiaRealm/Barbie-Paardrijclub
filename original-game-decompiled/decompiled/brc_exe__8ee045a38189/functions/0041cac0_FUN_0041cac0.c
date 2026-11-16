
/* ==== FUN_0041cac0 @ 0041cac0 ==== 
 * signature: undefined __fastcall FUN_0041cac0(int param_1)
 * body: 0041cac0-0041cff8
 */

void __fastcall FUN_0041cac0(int param_1)

{
  int *piVar1;
  bool bVar2;
  short sVar3;
  undefined4 uVar4;
  DWORD DVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_EBP;
  float fVar8;
  undefined4 local_1c;
  float fStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar7 = *(int *)(param_1 + 0x88);
  (**(code **)(*DAT_0080a48c + 8))(&local_1c,(int)&local_1c + 2);
  *(float *)(param_1 + 0x15c) = (float)(int)(short)unaff_EBP;
  *(float *)(param_1 + 0x160) = (float)(int)(short)((uint)unaff_EBP >> 0x10);
  if (*(short *)(param_1 + 0xee) == 0) {
    fStack_18 = *(float *)(iVar7 + 0xac);
    iStack_14 = *(int *)(iVar7 + 0xb0);
    uStack_10 = *(undefined4 *)(iVar7 + 0xb4);
    uStack_c = *(undefined4 *)(iVar7 + 0xb8);
    *(float *)(param_1 + 0x15c) = *(float *)(param_1 + 0x15c) - (float)(int)fStack_18;
    *(float *)(param_1 + 0x160) = *(float *)(param_1 + 0x160) - (float)iStack_14;
  }
  bVar2 = false;
  if ((*(int *)(param_1 + 200) != 0) &&
     (uVar4 = FUN_00409af0(*(int *)(param_1 + 200)), (short)uVar4 != 0)) {
    bVar2 = true;
  }
  if ((*(int *)(param_1 + 0xcc) != 0) &&
     (uVar4 = FUN_00409af0(*(int *)(param_1 + 0xcc)), (short)uVar4 != 0)) {
    bVar2 = true;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x1ac) + 0x188);
  if ((piVar1 != (int *)0x0) && (sVar3 = (**(code **)(*piVar1 + 0x18))(), sVar3 != 0)) {
    bVar2 = true;
  }
  if (((*(float *)(param_1 + 0x14c) != 0.0) || (*(float *)(param_1 + 0x150) != 0.0)) && (!bVar2)) {
    DVar5 = GetTickCount();
    iStack_14 = 0;
    fStack_18 = *(float *)(param_1 + 0x154);
    local_1c = *(int *)(iVar7 + 0xb4) - *(int *)(iVar7 + 0xac);
    fVar8 = (float)(DVar5 - *(int *)(param_1 + 0x108)) * 0.01 * *(float *)(param_1 + 0x14c) +
            *(float *)(iVar7 + 0x40);
    if ((float)(int)fStack_18 <= (float)local_1c + fVar8) {
      fStack_18 = (float)(((int)fStack_18 - *(int *)(iVar7 + 0xb4)) + *(int *)(iVar7 + 0xac));
      fVar8 = (float)(int)fStack_18;
    }
    if (fVar8 <= (float)*(int *)(param_1 + 0x158)) {
      fVar8 = (float)*(int *)(param_1 + 0x158);
    }
    (**(code **)(*(int *)(iVar7 + 0x3c) + 4))
              (fVar8,*(undefined4 *)(iVar7 + 0x44),*(undefined4 *)(iVar7 + 0x48));
    FUN_0041c160((void *)(param_1 + -0xc),*(undefined4 *)(iVar7 + 0x40),
                 *(undefined4 *)(iVar7 + 0x44));
    DVar5 = GetTickCount();
    *(DWORD *)(param_1 + 0x108) = DVar5;
  }
  piVar1 = *(int **)(param_1 + 0xe0);
  if (piVar1 == (int *)0x0) goto LAB_0041cf91;
  if (((piVar1[0x12] == 0) && (iVar6 = piVar1[0x36], iVar6 != 7)) && (iVar6 != 8)) {
    if (((*(float *)(param_1 + 0x15c) < 15.0) || (604.0 < *(float *)(param_1 + 0x15c))) ||
       (iVar6 == 0)) {
      if (*(short *)(param_1 + 0xb8) == 0) {
        if (*(short *)(param_1 + 0xbe) == 0) {
          if (*(short *)(param_1 + 0xc0) == 0) {
            if (*(short *)(param_1 + 0xba) == 0) {
              if (((*(short *)(param_1 + 0xbc) == 0) || (*(float *)(param_1 + 0x15c) <= 604.0)) ||
                 (iVar6 == 6)) goto LAB_0041ce5d;
              piVar1[0x38] = 0;
              piVar1[0x17] = 0;
              uVar4 = 6;
              iVar6 = *(int *)(*(int *)(param_1 + 0xe0) + 0xc4);
            }
            else {
              if (15.0 <= *(float *)(param_1 + 0x15c)) goto LAB_0041cdc0;
              iVar6 = piVar1[0x31];
              uVar4 = 3;
            }
LAB_0041ce5a:
            (**(code **)(iVar6 + 4))(uVar4,1);
          }
          else {
LAB_0041cdc0:
            if (604.0 < *(float *)(param_1 + 0x15c)) {
              (**(code **)(piVar1[0x31] + 4))(4,1);
            }
          }
        }
        else if (*(float *)(param_1 + 0x15c) < 15.0) {
          iVar6 = piVar1[0x31];
          uVar4 = 3;
          goto LAB_0041ce5a;
        }
      }
      else {
        if (*(float *)(param_1 + 0x15c) < 15.0) {
          iVar6 = piVar1[0x31];
          uVar4 = 1;
          goto LAB_0041ce5a;
        }
        if (604.0 < *(float *)(param_1 + 0x15c)) {
          (**(code **)(piVar1[0x31] + 4))(2,1);
        }
      }
    }
    else {
      (**(code **)(piVar1[0x31] + 4))(0,1);
    }
  }
LAB_0041ce5d:
  (**(code **)(**(int **)(param_1 + 0xe0) + 0x7c))();
  if (((*(short *)(param_1 + 0xbe) == 0) && (*(short *)(param_1 + 0xb8) == 0)) &&
     ((*(short *)(param_1 + 0xc0) == 0 &&
      ((*(short *)(param_1 + 0xbc) == 0 && (*(short *)(param_1 + 0xba) == 0)))))) {
    if (639.0 < *(float *)(param_1 + 0x15c)) {
      *(undefined4 *)(param_1 + 0x15c) = 0x441fc000;
    }
  }
  else {
    iVar6 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x7c))();
    fStack_18 = (float)(int)*(short *)(iVar6 + 0x28);
    if (639.0 < (float)(int)fStack_18 + *(float *)(param_1 + 0x15c)) {
      iVar6 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x7c))();
      fStack_18 = (float)(0x27f - *(short *)(iVar6 + 0x28));
      *(float *)(param_1 + 0x15c) = (float)(int)fStack_18;
    }
  }
  iVar6 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x7c))();
  fStack_18 = (float)(int)*(short *)(iVar6 + 0x2a);
  if (479.0 < (float)(int)fStack_18 + *(float *)(param_1 + 0x160)) {
    iVar6 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x7c))();
    *(float *)(param_1 + 0x160) = (float)(0x1df - (int)*(short *)(iVar6 + 0x2a) / 2);
  }
  *(float *)(param_1 + 0x15c) = *(float *)(iVar7 + 0x40) + *(float *)(param_1 + 0x15c);
  fStack_18 = *(float *)(iVar7 + 0x44) + *(float *)(param_1 + 0x160);
  *(float *)(param_1 + 0x160) = fStack_18;
  (**(code **)(*piVar1 + 4))(*(undefined4 *)(param_1 + 0x15c),fStack_18,piVar1[3]);
LAB_0041cf91:
  if (*(short *)(param_1 + 0x170) == 0) {
    if ((*(short *)(param_1 + 0x164) != 0) && (*(int *)(param_1 + 0xe8) != 0)) {
      if (*(int *)(param_1 + 0xcc) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(param_1 + 0xcc) + 0xc;
      }
      if (*(int *)(param_1 + 0xe4) == iVar7) {
        *(undefined2 *)(param_1 + 0x164) = 0;
        FUN_0041c720(param_1 + -0xc);
      }
    }
    FUN_00448800(param_1);
    return;
  }
  FUN_0041d310((void *)(param_1 + -0xc));
  FUN_00448800(param_1);
  return;
}


