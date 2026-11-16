
/* ==== FUN_004101b0 @ 004101b0 ==== 
 * signature: undefined __thiscall FUN_004101b0(void * this, int param_1)
 * body: 004101b0-00410294
 */

void __thiscall FUN_004101b0(void *this,int param_1)

{
  switch(*(undefined4 *)(*(int *)(param_1 + 8) + 0x11c)) {
  case 0x24b6:
    FUN_004107c0(this);
    FUN_0041c290(this,param_1);
    return;
  case 0x24b7:
    FUN_00410cc0(this);
    FUN_0041c290(this,param_1);
    return;
  case 0x24b8:
    FUN_004106a0(this);
    FUN_0041c290(this,param_1);
    return;
  case 0x24b9:
    if (*(short *)(*(int *)((int)this + 0x1b8) + 0x366) == 0) {
      FUN_0041d250(this,s_DB04137_00801638);
    }
    *(undefined4 *)((int)this + 0x204) = 0;
    *(undefined2 *)((int)this + 0x1c0) = 1;
    (**(code **)(**(int **)((int)this + 0x1e4) + 0x30))(1);
    *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x366) = 1;
    (**(code **)(*(int *)(*(int *)((int)this + 0x1e0) + 0xc4) + 4))
              (*(short *)(*(int *)((int)this + 0x1b8) + 0x366) != 0,1);
  }
  FUN_0041c290(this,param_1);
  return;
}


