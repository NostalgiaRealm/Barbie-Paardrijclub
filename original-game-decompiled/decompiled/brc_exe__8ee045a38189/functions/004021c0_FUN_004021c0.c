
/* ==== FUN_004021c0 @ 004021c0 ==== 
 * signature: undefined __thiscall FUN_004021c0(void * this, int param_1, int * param_2)
 * body: 004021c0-004022fc
 */

void __thiscall FUN_004021c0(void *this,int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == -0x66) {
    if (*(short *)((int)this + 0x1aa) == 0) {
      FUN_0041c860(this,-0x66,param_2);
    }
    return;
  }
  if (param_1 == 13000) {
    *(undefined2 *)(*(int *)((int)this + 0x1a0) + 0x3fc) = 1;
    (**(code **)(**(int **)((int)this + 0x1a0) + 0x44))(&DAT_007f2bd0,1);
    return;
  }
  if (param_1 == 50000) {
    uVar2 = FUN_007dde82();
    uVar2 = uVar2 & 0x80000003;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
    }
    if (uVar2 == 0) {
      FUN_0044c2a0(*(void **)((int)this + 0x1a0),s_thunder_008002e0,-1,0,0,1,0,0x70,0xffff,0,0);
    }
    else if (uVar2 == 1) {
      FUN_0044c2a0(*(void **)((int)this + 0x1a0),s_thunder2_008002d4,-1,0,0,1,0,0x70,0xffff,0,0);
    }
    else {
      (**(code **)(*(int *)(*(int *)((int)this + 0x238) + 0xc4) + 4))(0,1);
    }
    iVar1 = **(int **)(*(int *)((int)this + 0x1a0) + 0x25c);
    uVar2 = FUN_007dde82();
    (**(code **)(iVar1 + 8))(((int)uVar2 % 5 + 1) * 2000);
    return;
  }
  FUN_0041c860(this,param_1,param_2);
  return;
}


