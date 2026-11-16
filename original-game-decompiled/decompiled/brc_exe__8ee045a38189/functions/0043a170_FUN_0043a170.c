
/* ==== FUN_0043a170 @ 0043a170 ==== 
 * signature: undefined __thiscall FUN_0043a170(void * this, undefined4 param_1)
 * body: 0043a170-0043a392
 */

void __thiscall FUN_0043a170(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0x1b8);
  if (*(int *)(iVar1 + 0x3d0) == 0x10) {
    *(undefined4 *)(iVar1 + 0x3d0) = *(undefined4 *)(iVar1 + 0x3d8);
    *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d4) =
         *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3dc);
    *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x3c0) = 0;
  }
  *(undefined4 *)((int)this + 0x408) = 0;
  FUN_00447530(this);
  if (*(int *)((int)this + 0x3c0) != 0) {
    _AIL_quick_set_volume_12(*(undefined4 *)(*(int *)((int)this + 0x3c0) + 0x1c),0,0x40);
  }
  if (*(int *)((int)this + 0x3bc) != 0) {
    _AIL_quick_set_volume_12(*(undefined4 *)(*(int *)((int)this + 0x3bc) + 0x1c),0,0x40);
  }
  FUN_0043b680(this,0xc);
  switch(param_1) {
  case 7:
    FUN_004342b0(this);
    (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))("tackroom",1);
    return;
  case 0x11:
    *(undefined4 *)((int)this + 0x408) = 0x38;
    *(undefined2 *)((int)this + 0x43c) = 1;
    *(undefined4 *)((int)this + 0x404) = 0;
    break;
  case 0x12:
    *(undefined4 *)((int)this + 0x404) = 1;
    break;
  case 0x13:
    *(undefined4 *)((int)this + 0x404) = 2;
    break;
  case 0x14:
    *(undefined4 *)((int)this + 0x404) = 4;
    break;
  case 0x15:
    *(undefined4 *)((int)this + 0x404) = 3;
    break;
  case 0x16:
    *(undefined4 *)((int)this + 0x404) = 5;
    break;
  case 0x17:
    *(undefined4 *)((int)this + 0x404) = 6;
  }
  iVar1 = *(int *)((int)this + 0x1b8);
  if (*(short *)(iVar1 + 0x402) == 0) {
    iVar2 = *(int *)((int)this + 0x400);
    if ((iVar2 == 1) && (*(int *)((int)this + 0x404) == 4)) {
      *(undefined4 *)((int)this + 0x408) = 0;
      *(undefined2 *)((int)this + 0x43c) = 1;
    }
    else if (((iVar2 == 6) || (iVar2 == 7)) && (*(int *)((int)this + 0x404) == 4)) {
      *(undefined4 *)((int)this + 0x408) = 0;
      *(undefined2 *)((int)this + 0x43c) = 1;
    }
    else if (*(int *)((int)this + 0x404) == 2) {
      if (*(int *)(iVar1 + 0x330) == 0) {
        *(undefined4 *)((int)this + 0x408) = 0x3a;
        *(undefined2 *)((int)this + 0x43c) = 1;
      }
      else {
        *(undefined2 *)((int)this + 0x340) = 1;
      }
    }
  }
  else {
    if (*(int *)((int)this + 0x404) == 4) {
      *(undefined4 *)((int)this + 0x408) = 0x1cc;
      *(undefined2 *)((int)this + 0x43c) = 1;
    }
    *(undefined2 *)(iVar1 + 0x402) = 0;
  }
  if (*(int *)((int)this + 0x400) == *(int *)((int)this + 0x404)) {
    *(undefined2 *)((int)this + 0x40c) = 1;
    if ((*(int *)((int)this + 0x3d4) != 0) && (*(short *)((int)this + 0x3d2) != 0)) {
      *(undefined2 *)(*(int *)((int)this + 0x3d4) + 8) = 0;
      _SmackGoto_8(**(undefined4 **)((int)this + 0x3d4),1);
      *(undefined2 *)((int)this + 0x3d2) = 0;
      *(undefined2 *)((int)this + 0x3d0) = 1;
    }
  }
  *(undefined2 *)((int)this + 0x3ec) = 0;
  FUN_00432f30(this);
  return;
}


