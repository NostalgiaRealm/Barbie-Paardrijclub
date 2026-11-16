
/* ==== FUN_00429d70 @ 00429d70 ==== 
 * signature: undefined __thiscall FUN_00429d70(void * this, short param_1)
 * body: 00429d70-00429ddb
 */

void __thiscall FUN_00429d70(void *this,short param_1)

{
  short sVar1;
  DWORD DVar2;
  
  *(short *)((int)this + 0x246) = param_1;
  if ((param_1 != 0) &&
     (sVar1 = *(short *)((int)this + 0x244), *(short *)((int)this + 0x244) = sVar1 + 1, 6 < sVar1))
  {
    *(undefined4 *)((int)this + 0x240) = 0;
    return;
  }
  if (*(int *)((int)this + 0x240) != 0) {
    (**(code **)(*(int *)(*(int *)((int)this + 0x240) + 0xc4) + 4))(-(param_1 != 0) & 3,1);
  }
  DVar2 = GetTickCount();
  *(DWORD *)((int)this + 0x248) = DVar2;
  return;
}


