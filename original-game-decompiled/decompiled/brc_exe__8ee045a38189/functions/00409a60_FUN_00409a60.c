
/* ==== FUN_00409a60 @ 00409a60 ==== 
 * signature: undefined __thiscall FUN_00409a60(void * this, short param_1)
 * body: 00409a60-00409abc
 */

void __thiscall FUN_00409a60(void *this,short param_1)

{
  short sVar1;
  DWORD DVar2;
  
  *(short *)((int)this + 0x24) = param_1;
  if ((param_1 != 0) &&
     (sVar1 = *(short *)((int)this + 0x22), *(short *)((int)this + 0x22) = sVar1 + 1, 2 < sVar1)) {
    FUN_00409a20((int)this);
    return;
  }
  if (*(int *)(*(int *)((int)this + 0x2c) + 0x48) == 0) {
    (**(code **)(*(int *)(*(int *)((int)this + 0x2c) + 0xc4) + 4))(-(param_1 != 0) & 3,1);
  }
  DVar2 = GetTickCount();
  *(DWORD *)((int)this + 0x28) = DVar2;
  return;
}


