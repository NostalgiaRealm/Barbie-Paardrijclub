
/* ==== FUN_0045d570 @ 0045d570 ==== 
 * signature: undefined __thiscall FUN_0045d570(void * this, undefined4 param_1)
 * body: 0045d570-0045d624
 */

void __thiscall FUN_0045d570(void *this,undefined4 param_1)

{
  DWORD DVar1;
  int iVar2;
  
  if ((short)param_1 == 0) {
    if (*(int *)((int)this + 0x48) == 1) {
      if (*(short *)((int)this + 0x5c) == 0) {
        if (*(short *)((int)this + 0x5e) == 0) {
          DVar1 = GetTickCount();
          iVar2 = DVar1 + (*(int *)((int)this + 0x58) - *(int *)((int)this + 0x50));
        }
        else {
          iVar2 = *(int *)((int)this + 0x54);
        }
        *(int *)((int)this + 0x54) = iVar2;
        *(undefined2 *)((int)this + 0x5c) = 1;
      }
      *(undefined4 *)((int)this + 0x54) = 0;
      (**(code **)(*(int *)this + 0x3c))
                (0,**(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
    }
    *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + -1;
  }
  else {
    iVar2 = *(int *)((int)this + 0x48) + 1;
    *(int *)((int)this + 0x48) = iVar2;
    if (iVar2 == 1) {
      if (*(short *)((int)this + 0x5c) == 0) {
        if (*(short *)((int)this + 0x5e) == 0) {
          DVar1 = GetTickCount();
          iVar2 = DVar1 + (*(int *)((int)this + 0x58) - *(int *)((int)this + 0x50));
        }
        else {
          iVar2 = *(int *)((int)this + 0x54);
        }
        *(int *)((int)this + 0x54) = iVar2;
        *(undefined2 *)((int)this + 0x5c) = 1;
      }
      *(undefined4 *)((int)this + 0x54) = 0;
      (**(code **)(*(int *)this + 0x3c))
                (param_1,**(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
      return;
    }
  }
  return;
}


