
/* ==== FUN_004afb70 @ 004afb70 ==== 
 * signature: undefined __thiscall FUN_004afb70(void * this, int param_1)
 * body: 004afb70-004afdcf
 */

void __thiscall FUN_004afb70(void *this,int param_1)

{
  short sVar1;
  short sVar2;
  float fVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  int *piVar11;
  undefined4 local_4;
  float fVar10;
  
  sVar1 = *(short *)(param_1 + 0x1a);
  iVar4 = *(int *)(param_1 + 0xc);
  fVar3 = FUN_004af9b0((int)this,(ushort *)(iVar4 + 0x10),(ushort *)(iVar4 + 0x16),
                       *(float *)(iVar4 + 8));
  sVar2 = *(short *)((int)this + 0x20);
  if (sVar2 == 8) {
    if (sVar1 != 1) {
      local_4 = (short)(sVar1 + -2) + 1;
      do {
        lVar5 = __ftol();
        lVar6 = __ftol();
        piVar11 = (int *)((int)this + 0x58);
        fVar10 = fVar3;
        lVar7 = __ftol();
        uVar8 = SUB41(fVar10,0);
        iVar4 = (int)lVar7;
        lVar7 = __ftol();
        FUN_004c5d10(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),(int)lVar5,(int)lVar6,
                     (int)lVar7,iVar4,uVar8,piVar11);
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    lVar5 = __ftol();
    lVar6 = __ftol();
    piVar11 = (int *)((int)this + 0x58);
    lVar7 = __ftol();
    uVar8 = SUB41(fVar3,0);
    iVar4 = (int)lVar7;
    lVar7 = __ftol();
    FUN_004c5d10(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),(int)lVar5,(int)lVar6,
                 (int)lVar7,iVar4,uVar8,piVar11);
  }
  else {
    if (sVar2 == 0x10) {
      if (sVar1 != 1) {
        local_4 = (short)(sVar1 + -2) + 1;
        do {
          lVar5 = __ftol();
          lVar6 = __ftol();
          piVar11 = (int *)((int)this + 0x58);
          fVar10 = fVar3;
          lVar7 = __ftol();
          uVar9 = SUB42(fVar10,0);
          iVar4 = (int)lVar7;
          lVar7 = __ftol();
          FUN_004c5df0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),(int)lVar5,(int)lVar6,
                       (int)lVar7,iVar4,uVar9,piVar11);
          local_4 = local_4 + -1;
        } while (local_4 != 0);
      }
      lVar5 = __ftol();
      lVar6 = __ftol();
      piVar11 = (int *)((int)this + 0x58);
      lVar7 = __ftol();
      uVar9 = SUB42(fVar3,0);
      iVar4 = (int)lVar7;
      lVar7 = __ftol();
      FUN_004c5df0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),(int)lVar5,(int)lVar6,
                   (int)lVar7,iVar4,uVar9,piVar11);
      return;
    }
    if (sVar2 == 0x20) {
      if (sVar1 != 1) {
        local_4 = (short)(sVar1 + -2) + 1;
        do {
          lVar5 = __ftol();
          lVar6 = __ftol();
          piVar11 = (int *)((int)this + 0x58);
          fVar10 = fVar3;
          lVar7 = __ftol();
          iVar4 = (int)lVar7;
          lVar7 = __ftol();
          FUN_004c5ee0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),(int)lVar5,(int)lVar6,
                       (int)lVar7,iVar4,fVar10,piVar11);
          local_4 = local_4 + -1;
        } while (local_4 != 0);
      }
      lVar5 = __ftol();
      lVar6 = __ftol();
      piVar11 = (int *)((int)this + 0x58);
      lVar7 = __ftol();
      iVar4 = (int)lVar7;
      lVar7 = __ftol();
      FUN_004c5ee0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),(int)lVar5,(int)lVar6,
                   (int)lVar7,iVar4,fVar3,piVar11);
      return;
    }
  }
  return;
}


