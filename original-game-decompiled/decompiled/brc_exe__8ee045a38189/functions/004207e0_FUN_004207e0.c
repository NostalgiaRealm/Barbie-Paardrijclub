
/* ==== FUN_004207e0 @ 004207e0 ==== 
 * signature: undefined __thiscall FUN_004207e0(void * this, int param_1, undefined4 param_2)
 * body: 004207e0-004208ce
 */

void __thiscall FUN_004207e0(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  *(int *)((int)this + 0x268) = param_1;
  *(undefined4 *)((int)this + 0x26c) = param_2;
  *(undefined4 *)((int)this + 0x240) =
       *(undefined4 *)(*(int *)((int)this + param_1 * 4 + 0x1dc) + 200);
  *(undefined4 *)(*(int *)((int)this + param_1 * 4 + 0x1dc) + 200) = 0;
  *(undefined4 *)((int)this + 0x264) = 1;
  iVar1 = *(int *)(*(int *)((int)this + 0x240) + 0xc4);
  iVar2 = FUN_00420770(*(int *)((int)this + 0x268),*(int *)((int)this + 0x26c));
  (**(code **)(iVar1 + 4))(iVar2 + 6,uVar3);
  uVar3 = FUN_00420770(*(int *)((int)this + 0x268),*(int *)((int)this + 0x26c));
  switch(uVar3) {
  case 1:
  case 4:
    *(undefined4 *)((int)this + 0x1c4) = 0x514;
    FUN_00447270(this,s_delayJump_008032d8);
    return;
  case 2:
  case 3:
    *(undefined4 *)((int)this + 0x1c4) = 700;
    FUN_00447270(this,s_delayJump_008032d8);
    return;
  case 5:
  case 6:
    *(undefined4 *)((int)this + 0x1c4) = 1000;
    FUN_00447270(this,s_delayJump_008032d8);
  }
  return;
}


