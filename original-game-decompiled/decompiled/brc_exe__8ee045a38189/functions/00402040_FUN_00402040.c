
/* ==== FUN_00402040 @ 00402040 ==== 
 * signature: undefined __thiscall FUN_00402040(void * this, int param_1)
 * body: 00402040-004020a4
 */

void __thiscall FUN_00402040(void *this,int param_1)

{
  FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_lever_008002ac,-1,0,0,1,0,0x70,0xffff,0,0);
  *(undefined2 *)((int)this + 0x266) = 1;
  if (*(int *)(param_1 + 0xd8) != 0) {
    (**(code **)(*(int *)(param_1 + 0xc4) + 4))(0,1);
    return;
  }
  (**(code **)(*(int *)(param_1 + 0xc4) + 4))(1,1);
  return;
}


