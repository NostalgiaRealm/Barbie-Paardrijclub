
/* ==== FUN_00466320 @ 00466320 ==== 
 * signature: undefined __thiscall FUN_00466320(void * this, undefined4 * param_1)
 * body: 00466320-00466589
 */

void __thiscall FUN_00466320(void *this,undefined4 *param_1)

{
  int *piVar1;
  short sVar2;
  DWORD DVar3;
  void *pvVar4;
  int iVar5;
  
  iVar5 = *(int *)this;
  sVar2 = (**(code **)(iVar5 + 0x70))
                    (param_1[1],*(undefined2 *)(param_1 + 5),*(undefined2 *)((int)param_1 + 0x16));
  if (sVar2 == 0) {
    if ((*(byte *)((int)param_1 + 0x1e) & 1) == 0) {
      if (DAT_0080e97c != (int *)0x0) {
        (**(code **)(*DAT_0080e97c + 0xa0))();
      }
      piVar1 = DAT_0080e988;
      if (DAT_0080e988 != (int *)0x0) {
        *(undefined2 *)(DAT_0080e988 + 0x58) = 0;
        if (DAT_0080e97c != piVar1) {
          *(undefined2 *)(piVar1 + 0x3b) = 1;
        }
        if (DAT_0080e988 == piVar1) {
          DAT_0080e988 = (int *)0x0;
        }
      }
    }
    return;
  }
  *param_1 = 4;
  param_1[2] = this;
  if ((*(byte *)((int)param_1 + 0x1e) & 1) != 0) {
    return;
  }
  if (*(short *)((int)this + 0x138) == 0) {
    if (*(short *)((int)this + 0x148) != 0) {
      pvVar4 = *(void **)((int)this + 0x144);
      if (*(void **)((int)this + 0x144) == (void *)0x0) {
        pvVar4 = this;
      }
      (**(code **)(*(int *)((int)this + 200) + 4))(*(undefined4 *)((int)this + 0xf0),pvVar4);
      return;
    }
    if (*(float *)((int)this + 0x15c) == 0.0) {
      (**(code **)(iVar5 + 0x9c))();
      return;
    }
    if (DAT_0080e97c == this) {
      return;
    }
    if (DAT_0080e97c != (int *)0x0) {
      (**(code **)(*DAT_0080e97c + 0xa0))();
    }
    if (DAT_0080e988 == this) {
      return;
    }
    if ((DAT_0080e988 != (int *)0x0) &&
       (*(undefined2 *)(DAT_0080e988 + 0x58) = 0, DAT_0080e97c != DAT_0080e988)) {
      *(undefined2 *)(DAT_0080e988 + 0x3b) = 1;
    }
    DAT_0080e988 = this;
    *(undefined2 *)((int)this + 0x160) = 1;
    if (*(short *)((int)this + 0x158) == 0) {
      if (*(short *)((int)this + 0x15a) == 0) {
        DVar3 = GetTickCount();
        iVar5 = DVar3 + (*(int *)((int)this + 0x154) - *(int *)((int)this + 0x14c));
      }
      else {
        iVar5 = *(int *)((int)this + 0x150);
      }
      *(int *)((int)this + 0x150) = iVar5;
      *(undefined2 *)((int)this + 0x158) = 1;
    }
    *(undefined4 *)((int)this + 0x154) = 0;
    DVar3 = GetTickCount();
    *(DWORD *)((int)this + 0x14c) = DVar3;
    *(undefined2 *)((int)this + 0x158) = 0;
    *(undefined2 *)((int)this + 0xec) = 0;
    return;
  }
  DVar3 = GetTickCount();
  if (*(int *)((int)this + 0x140) == 0) {
    iVar5 = *(int *)((int)this + 0xf4);
    if (iVar5 == 0) goto LAB_00466418;
    pvVar4 = *(void **)((int)this + 0x144);
  }
  else {
    if (DVar3 - *(int *)((int)this + 0x140) < 0x321) {
      if (*(short *)((int)this + 0x148) != 0) {
        pvVar4 = *(void **)((int)this + 0x144);
        if (*(void **)((int)this + 0x144) == (void *)0x0) {
          pvVar4 = this;
        }
        (**(code **)(*(int *)((int)this + 200) + 4))(*(undefined4 *)((int)this + 0xf0),pvVar4);
        *(DWORD *)((int)this + 0x140) = DVar3;
        return;
      }
      (**(code **)(iVar5 + 0x9c))();
      *(DWORD *)((int)this + 0x140) = DVar3;
      return;
    }
    iVar5 = *(int *)((int)this + 0xf4);
    if (iVar5 == 0) goto LAB_00466418;
    pvVar4 = *(void **)((int)this + 0x144);
  }
  if (pvVar4 == (void *)0x0) {
    pvVar4 = this;
  }
  (**(code **)(*(int *)((int)this + 200) + 4))(iVar5,pvVar4);
LAB_00466418:
  *(DWORD *)((int)this + 0x140) = DVar3;
  return;
}


