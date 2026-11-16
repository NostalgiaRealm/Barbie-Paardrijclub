
/* ==== FUN_0041c780 @ 0041c780 ==== 
 * signature: undefined __thiscall FUN_0041c780(void * this, int param_1)
 * body: 0041c780-0041c85e
 */

void __thiscall FUN_0041c780(void *this,int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x20) == 2) {
    (*(code *)**(undefined4 **)((int)this + 0x18))(0x32cd,0);
    if (*(short *)((int)this + 0x194) != 0) {
      FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_camera_00802c0c,-1,0,0,1,0,0x70,0xffff,0,0);
      *(undefined2 *)((int)this + 0x194) = 0;
      return;
    }
    FUN_0041c100(this,0,1);
    uVar1 = FUN_00404150();
    if ((short)uVar1 != 0) {
      FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_camera_00802c0c,-1,0,0,1,0,0x70,0xffff,0,0);
    }
    FUN_0041c100(this,1,1);
    (*(code *)**(undefined4 **)((int)this + 0x18))(0x32ce,0);
  }
  return;
}


