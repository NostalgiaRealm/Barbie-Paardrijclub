
/* ==== FUN_0047c740 @ 0047c740 ==== 
 * signature: undefined __thiscall FUN_0047c740(void * this, short * param_1)
 * body: 0047c740-0047c833
 */

void __thiscall FUN_0047c740(void *this,short *param_1)

{
  bool bVar1;
  short sVar2;
  short sStack_8;
  short sStack_6;
  short sStack_4;
  short sStack_2;
  
  if ((*(int **)((int)this + 0x24) != (int *)0x0) &&
     (sVar2 = (**(code **)(**(int **)((int)this + 0x24) + 0x78))(), sVar2 != 0)) {
    return;
  }
  sVar2 = *param_1;
  if ((((sVar2 < *(short *)((int)this + 0x30)) || (param_1[1] < *(short *)((int)this + 0x32))) ||
      (*(short *)((int)this + 0x34) < param_1[2])) || (*(short *)((int)this + 0x36) < param_1[3])) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (!bVar1) {
    if ((*(short *)((int)this + 0x30) < *(short *)((int)this + 0x34)) &&
       (*(short *)((int)this + 0x32) < *(short *)((int)this + 0x36))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      (**(code **)(*(int *)this + 0x3c))(param_1);
      return;
    }
    sStack_8 = *(short *)((int)this + 0x30);
    if (sVar2 <= *(short *)((int)this + 0x30)) {
      sStack_8 = sVar2;
    }
    sStack_6 = *(short *)((int)this + 0x32);
    if (param_1[1] <= *(short *)((int)this + 0x32)) {
      sStack_6 = param_1[1];
    }
    sStack_2 = *(short *)((int)this + 0x36);
    if (*(short *)((int)this + 0x36) <= param_1[3]) {
      sStack_2 = param_1[3];
    }
    sStack_4 = *(short *)((int)this + 0x34);
    if (*(short *)((int)this + 0x34) <= param_1[2]) {
      sStack_4 = param_1[2];
    }
    (**(code **)(*(int *)this + 0x3c))(&sStack_8);
  }
  return;
}


