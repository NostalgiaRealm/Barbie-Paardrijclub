
/* ==== FUN_004244a0 @ 004244a0 ==== 
 * signature: undefined __thiscall FUN_004244a0(void * this, int param_1)
 * body: 004244a0-0042453e
 */

void __thiscall FUN_004244a0(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x11c);
  if (iVar1 == 10000) {
    if (*(short *)((int)this + 0x236) == 0) {
      *(undefined2 *)((int)this + 0x236) = 1;
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x268) == 0) {
        *(undefined4 *)((int)this + 0x1c0) = 0;
      }
      if (*(undefined4 **)((int)this + 0x1f8) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)this + 0x1f8))(1);
      }
      *(undefined4 *)((int)this + 0x1f8) = 0;
    }
    return;
  }
  if (iVar1 != 0x32cf) {
    FUN_0041c290(this,param_1);
    return;
  }
  if (*(short *)((int)this + 0x238) != 0) {
    FUN_0041d250(this,s_db02001_00803938);
    return;
  }
  FUN_0041d190(this,s_db04089_00803930);
  return;
}


