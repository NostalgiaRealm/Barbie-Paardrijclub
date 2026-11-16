
/* ==== FUN_004454a0 @ 004454a0 ==== 
 * signature: undefined __thiscall FUN_004454a0(void * this, int param_1)
 * body: 004454a0-0044561e
 */

void __thiscall FUN_004454a0(void *this,int param_1)

{
  int *piVar1;
  
  if (*(int *)(*(int *)(param_1 + 8) + 0x11c) == 0x2729) {
    DAT_0080a290 = *(int *)(*(int *)((int)this + 0x7dc) + 0xd8) + 1;
    if (DAT_0080a290 != 3) {
      FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_branch_00806728,-1,0,0,1,0,0x70,0xffff,0,0);
      (**(code **)(*(int *)(*(int *)((int)this + 0x7dc) + 0xc4) + 4))(DAT_0080a290,1);
      (**(code **)(*(int *)(*(int *)((int)this + 0x7e4) + 0xc4) + 4))(DAT_0080a290,1);
      return;
    }
    FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_branch_00806728,-1,0,0,1,0,0x70,0xffff,0,0);
    FUN_0041d190(this,s_db0289_00806ac0);
    *(int *)(*(int *)((int)this + 0x1b8) + 0x350) =
         *(int *)(*(int *)((int)this + 0x1b8) + 0x350) + 1;
    if (*(int *)(*(int *)((int)this + 0x1b8) + 0x3d0) == 0xe) {
      *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d0) = 0x11;
      *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d4) = 7;
    }
    piVar1 = FUN_0041d020(this,s_badgeswon_branches_00806aac,(char *)0x0);
    *(int **)((int)this + 0x6d8) = piVar1;
    piVar1[0x47] = 0x2715;
    *(undefined2 *)((int)this + 0x7be) = 1;
    FUN_00401d50((char *)(*(int *)((int)this + 0x1b8) + 0x270),DAT_00809a60);
    (**(code **)(**(int **)((int)this + 0x7dc) + 0x30))(1);
    if (*(undefined4 **)((int)this + 0x7e0) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)((int)this + 0x7e0))(1);
    }
    *(undefined4 *)((int)this + 0x7e0) = 0;
  }
  return;
}


