
/* ==== FUN_0041c480 @ 0041c480 ==== 
 * signature: undefined __thiscall FUN_0041c480(void * this, int param_1)
 * body: 0041c480-0041c67e
 */

void __thiscall FUN_0041c480(void *this,int param_1)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  piVar2 = *(int **)((int)this + 0xdc);
  piVar6 = (int *)*piVar2;
  if (piVar6 == piVar2) {
    return;
  }
  while (*(int *)(piVar6[2] + 0xac) != *(int *)(param_1 + 8)) {
    piVar6 = (int *)*piVar6;
    if (piVar6 == piVar2) {
      return;
    }
  }
  iVar5 = *(int *)(*(int *)(piVar6[2] + 0xac) + 0x68);
  if (iVar5 == -1) {
    return;
  }
  *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x26c) = 0;
  switch(iVar5) {
  case 0:
    (**(code **)(*(int *)this + 0xd0))(1);
    break;
  case 1:
    if (*(short *)((int)this + 0xce) == 0) {
      if (*(short *)((int)this + 0x1b4) == 0) {
        *(undefined2 *)((int)this + 0x1b4) = 1;
        return;
      }
      FUN_0041c6a0(this,1);
      return;
    }
    *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x26c) = 1;
    iVar5 = *(int *)((int)this + 0x1b8);
    goto LAB_0041c5b7;
  case 2:
    FUN_0041c780(this,param_1);
    return;
  case 3:
    piVar2 = *(int **)((int)this + 0x1b8);
    if (*(short *)((int)this + 0xce) == 0) {
      if (piVar2[0xa0] != 4) {
        FUN_0041c6a0(this,3);
        return;
      }
      (**(code **)(*piVar2 + 0x44))(&DAT_007f25d0,1);
      return;
    }
    piVar2[0x9b] = 3;
    goto LAB_0041c5ac;
  case 4:
    if (*(short *)((int)this + 0xce) == 0) {
      FUN_0041c6a0(this,4);
      return;
    }
    *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x26c) = 4;
LAB_0041c5ac:
    iVar5 = *(int *)((int)this + 0x1b8);
LAB_0041c5b7:
    *(undefined2 *)(iVar5 + 0x3fc) = 1;
    (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))
              ("applesort" + *(int *)((int)this + 0xd0) * 0x80,1);
    return;
  case 6:
    piVar2 = *(int **)((int)this + 0x1b8);
    if (piVar2[0xa0] != 4) {
      (**(code **)(*piVar2 + 0x44))("tackroom",1);
      return;
    }
    pbVar3 = *(byte **)((int)this + 0x88);
    if (pbVar3 == (byte *)0x0) {
      pbVar3 = &DAT_008098d4;
    }
    pbVar4 = &DAT_007f25d0;
    do {
      bVar1 = *pbVar4;
      bVar7 = bVar1 < *pbVar3;
      if (bVar1 != *pbVar3) {
LAB_0041c63c:
        iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_0041c641;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar7 = bVar1 < pbVar3[1];
      if (bVar1 != pbVar3[1]) goto LAB_0041c63c;
      pbVar4 = pbVar4 + 2;
      pbVar3 = pbVar3 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_0041c641:
    if (iVar5 != 0) {
      (**(code **)(*piVar2 + 0x44))(&DAT_007f25d0,1);
      return;
    }
  }
  return;
}


