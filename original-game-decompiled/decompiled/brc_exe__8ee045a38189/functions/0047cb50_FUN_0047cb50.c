
/* ==== FUN_0047cb50 @ 0047cb50 ==== 
 * signature: undefined __thiscall FUN_0047cb50(void * this, short * param_1, int param_2)
 * body: 0047cb50-0047ceab
 */

void __thiscall FUN_0047cb50(void *this,short *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  bool bVar5;
  short sVar6;
  int *piVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  short sStack_18;
  short sStack_16;
  short sStack_14;
  short sStack_12;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  sVar6 = (**(code **)(**(int **)((int)this + 0x24) + 0x78))();
  piVar7 = *(int **)((int)this + 0x2c);
  if ((piVar7 == (int *)0x0) && (sVar6 == 0)) {
    return;
  }
  iVar8 = *(int *)((int)this + 0x24);
  if (iVar8 == 0) {
    return;
  }
  if (sVar6 != 0) {
    piVar7 = FUN_0046c780();
    if (((short)piVar7[7] == 0) && ((short)piVar7[0xe] == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (!bVar5) {
      (**(code **)(**(int **)((int)this + 0x24) + 0x7c))(0);
      return;
    }
    (**(code **)(**(int **)((int)this + 0x24) + 0x88))(param_2);
    return;
  }
  if (param_2 != 0) {
    (**(code **)(*piVar7 + 0x40))();
    piVar7 = (int *)**(int **)(param_2 + 4);
    if (piVar7 != *(int **)(param_2 + 4)) {
      do {
        if (((*(short *)((int)piVar7 + 10) < *(short *)((int)this + 0x36)) &&
            (sVar6 = (short)piVar7[2], sVar6 < *(short *)((int)this + 0x34))) &&
           (sVar9 = *(short *)((int)this + 0x32), sVar9 < *(short *)((int)piVar7 + 0xe))) {
          sVar1 = *(short *)((int)this + 0x30);
          sVar2 = (short)piVar7[3];
          if (sVar2 <= sVar1) goto LAB_0047cc27;
          sStack_18 = sVar1;
          if (sVar1 < sVar6) {
            sStack_18 = sVar6;
          }
          sStack_16 = *(short *)((int)piVar7 + 10);
          if (*(short *)((int)piVar7 + 10) <= sVar9) {
            sStack_16 = sVar9;
          }
          sStack_14 = sVar2;
          if (*(short *)((int)this + 0x34) < sVar2) {
            sStack_14 = *(short *)((int)this + 0x34);
          }
          sStack_12 = *(short *)((int)piVar7 + 0xe);
          if (*(short *)((int)this + 0x36) < *(short *)((int)piVar7 + 0xe)) {
            sStack_12 = *(short *)((int)this + 0x36);
          }
          bVar5 = true;
        }
        else {
LAB_0047cc27:
          bVar5 = false;
        }
        if (bVar5) {
          iVar8 = (int)sStack_18;
          sStack_18 = sStack_18 + -*(short *)((int)this + 0x30);
          sStack_14 = sStack_14 + -*(short *)((int)this + 0x30);
          iVar10 = (int)sStack_16;
          sStack_16 = sStack_16 + -*(short *)((int)this + 0x32);
          sStack_12 = sStack_12 + -*(short *)((int)this + 0x32);
          iStack_10 = (int)sStack_18;
          iStack_c = (int)sStack_16;
          iStack_8 = (int)sStack_14;
          iStack_4 = (int)sStack_12;
          (**(code **)(**(int **)((int)this + 0x2c) + 0x20))
                    (*(undefined4 *)((int)this + 0x24),&iStack_10,iVar8,iVar10,0);
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)*(int *)(param_2 + 4));
    }
    (**(code **)(**(int **)((int)this + 0x2c) + 0x44))();
    return;
  }
  if (param_1 == (short *)0x0) {
    if (((short)(*(short *)((int)this + 0x34) - *(short *)((int)this + 0x30)) ==
         *(short *)((int)this + 0x28)) &&
       ((short)(*(short *)((int)this + 0x36) - *(short *)((int)this + 0x32)) ==
        *(short *)((int)this + 0x2a))) {
      (**(code **)(*piVar7 + 0x14))(iVar8,0,0,0);
      return;
    }
    sStack_18 = (short)*(undefined4 *)((int)this + 0x30);
    sStack_16 = (short)((uint)*(undefined4 *)((int)this + 0x30) >> 0x10);
    sStack_14 = (short)*(undefined4 *)((int)this + 0x34);
    sStack_12 = (short)((uint)*(undefined4 *)((int)this + 0x34) >> 0x10);
    sVar9 = sStack_14 - sStack_18;
    sVar6 = sStack_12 - sStack_16;
    iStack_10 = 0;
    iStack_c = 0;
    sStack_16 = *(short *)((int)this + 0x32);
    iVar10 = *piVar7;
    sStack_18 = *(short *)((int)this + 0x30);
    goto LAB_0047ce43;
  }
  sVar6 = param_1[1];
  if ((sVar6 < *(short *)((int)this + 0x36)) &&
     (sVar9 = *param_1, sVar9 < *(short *)((int)this + 0x34))) {
    sVar1 = *(short *)((int)this + 0x32);
    sVar2 = param_1[3];
    if (sVar2 <= sVar1) goto LAB_0047cd3b;
    sVar3 = *(short *)((int)this + 0x30);
    sVar4 = param_1[2];
    if (sVar4 <= sVar3) goto LAB_0047cd3b;
    sStack_18 = sVar3;
    if (sVar3 < sVar9) {
      sStack_18 = sVar9;
    }
    sStack_16 = sVar1;
    if (sVar1 < sVar6) {
      sStack_16 = sVar6;
    }
    sStack_14 = *(short *)((int)this + 0x34);
    if (sVar4 <= *(short *)((int)this + 0x34)) {
      sStack_14 = sVar4;
    }
    sStack_12 = sVar2;
    if (*(short *)((int)this + 0x36) < sVar2) {
      sStack_12 = *(short *)((int)this + 0x36);
    }
    bVar5 = true;
  }
  else {
LAB_0047cd3b:
    bVar5 = false;
  }
  if (!bVar5) {
    return;
  }
  iStack_c = (int)(short)(sStack_16 + -*(short *)((int)this + 0x32));
  sVar9 = sStack_14 + -*(short *)((int)this + 0x30);
  sVar6 = sStack_12 + -*(short *)((int)this + 0x32);
  iStack_10 = (int)(short)(sStack_18 + -*(short *)((int)this + 0x30));
  iVar10 = *piVar7;
LAB_0047ce43:
  iStack_4 = (int)sVar6;
  iStack_8 = (int)sVar9;
  (**(code **)(iVar10 + 0x20))(iVar8,&iStack_10,(int)sStack_18,(int)sStack_16,0);
  return;
}


