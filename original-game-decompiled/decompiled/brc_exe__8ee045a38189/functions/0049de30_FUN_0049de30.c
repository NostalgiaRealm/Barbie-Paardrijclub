
/* ==== FUN_0049de30 @ 0049de30 ==== 
 * signature: undefined __thiscall FUN_0049de30(void * this, undefined4 * param_1)
 * body: 0049de30-0049e122
 */

void __thiscall FUN_0049de30(void *this,undefined4 *param_1)

{
  float fVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int *unaff_EBP;
  uint uVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  longlong lVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  
  fVar1 = *(float *)((int)this + 0x28);
  if (*(float *)((int)this + 0x28) < 0.0) {
    fVar1 = -fVar1;
  }
  if (1.0 < fVar1) {
    *(float *)((int)this + 0x28) = *(float *)((int)this + 0x28) / fVar1;
  }
  fVar1 = -*(float *)((int)this + 0x28);
  if ((1.0 < fVar1) || (fVar1 < -1.0)) {
    uVar2 = 0;
  }
  else if (0.0 <= fVar1) {
    lVar6 = __ftol();
    uVar2 = (uint)*(ushort *)((int)&DAT_008294c0 + (0x18006 - (int)lVar6) * 2);
  }
  else {
    lVar6 = __ftol();
    uVar2 = (uint)(ushort)-*(short *)((int)&DAT_008294c0 + (0x18006 - (int)lVar6) * 2);
  }
  if ((float)(&DAT_008394c4)[uVar2 & 0x3fff] == 0.0) {
    fVar5 = (float10)*(float *)((int)this + 4);
    if ((*(float *)((int)this + 0xc) == 0.0) && (fVar5 == (float10)0.0)) {
      iVar4 = 0;
    }
    else {
      lVar6 = __ftol();
      iVar4 = CONCAT22(extraout_var_01,*(undefined2 *)(&DAT_008494c8 + (int)lVar6 * 2));
      if ((float10)0.0 <= extraout_ST1_01) {
        if ((float10)0.0 > fVar5) {
          iVar4 = 0x4000 - iVar4;
        }
      }
      else if ((float10)0.0 <= fVar5) {
        iVar4 = 0x2000 - iVar4;
      }
      else {
        iVar4 = iVar4 + 0x2000;
      }
    }
    iVar4 = -iVar4;
    iVar3 = 0;
  }
  else {
    fVar5 = (float10)*(float *)((int)this + 0x18);
    if ((*(float *)((int)this + 8) == 0.0) && (fVar5 == (float10)0.0)) {
      iVar3 = 0;
    }
    else {
      lVar6 = __ftol();
      iVar3 = CONCAT22(extraout_var,*(undefined2 *)(&DAT_008494c8 + (int)lVar6 * 2));
      if ((float10)0.0 <= extraout_ST1) {
        if ((float10)0.0 > fVar5) {
          iVar3 = 0x4000 - iVar3;
        }
      }
      else if ((float10)0.0 <= fVar5) {
        iVar3 = 0x2000 - iVar3;
      }
      else {
        iVar3 = iVar3 + 0x2000;
      }
    }
    fVar5 = (float10)*(float *)((int)this + 0x2c);
    if ((*(float *)((int)this + 0x24) == 0.0) && (fVar5 == (float10)0.0)) {
      iVar4 = 0;
    }
    else {
      lVar6 = __ftol();
      iVar4 = CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_008494c8 + (int)lVar6 * 2));
      if ((float10)0.0 <= extraout_ST1_00) {
        if ((float10)0.0 > fVar5) {
          iVar4 = 0x4000 - iVar4;
        }
      }
      else if ((float10)0.0 <= fVar5) {
        iVar4 = 0x2000 - iVar4;
      }
      else {
        iVar4 = iVar4 + 0x2000;
      }
    }
  }
  *(undefined2 *)((int)this + 0x3c) = 0;
  uVar8 = uVar2;
  iVar9 = iVar4;
  (**(code **)*param_1)(uVar2,iVar4,-iVar3);
  *(undefined2 *)((int)this + 0x3c) = 1;
  if (*(float *)((int)this + 0x38) != 0.0) {
    puVar7 = &stack0xffffffe4;
    (**(code **)(*(int *)this + 0xc))
              (*(undefined4 *)((int)this + 0x34),*(float *)((int)this + 0x38),uVar2,iVar4,-iVar3,
               puVar7);
    (**(code **)(*unaff_EBP + 8))(puVar7,uVar8,iVar9);
  }
  return;
}


