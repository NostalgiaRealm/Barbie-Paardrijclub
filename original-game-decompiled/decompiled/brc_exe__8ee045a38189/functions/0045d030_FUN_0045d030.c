
/* ==== FUN_0045d030 @ 0045d030 ==== 
 * signature: undefined __thiscall FUN_0045d030(void * this, undefined4 param_1)
 * body: 0045d030-0045d06f
 */

void __thiscall FUN_0045d030(void *this,undefined4 param_1)

{
  DWORD DVar1;
  int iVar2;
  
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
  *(undefined4 *)((int)this + 0x34) = param_1;
  return;
}


