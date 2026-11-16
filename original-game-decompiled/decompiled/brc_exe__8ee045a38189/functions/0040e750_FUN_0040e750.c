
/* ==== FUN_0040e750 @ 0040e750 ==== 
 * signature: char * __thiscall FUN_0040e750(void * this, int param_1, int * param_2)
 * body: 0040e750-0040e8fc
 */

char * __thiscall FUN_0040e750(void *this,int param_1,int *param_2)

{
  short sVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 != -0x67) {
    if (param_1 == 13000) {
      if ((*(int **)((int)this + 0x1c0) != (int *)0x0) &&
         (sVar1 = (**(code **)(**(int **)((int)this + 0x1c0) + 0x14))(), sVar1 != 0)) {
        if (*(int *)((int)this + 0x1c0) == *(int *)((int)this + 0x1ac)) {
          FUN_0044c2a0(*(void **)((int)this + 0x1a0),s_bookclose_00801564,-1,0,0,1,0,0x19,0xffff,0,0
                      );
        }
        if (*(short *)((int)this + 0x1bc) == 0) {
          (**(code **)(**(int **)((int)this + 0x1c0) + 0xc))();
          pcVar2 = FUN_0041d190((void *)((int)this + -0x18),s_pause_00800128);
          return pcVar2;
        }
        (**(code **)(**(int **)((int)this + 0x1c0) + 0xc))();
        *(int **)((int)this + 0x1c0) = *(int **)((int)this + 0x1ac);
        (**(code **)(**(int **)((int)this + 0x1ac) + 0x10))();
        *(undefined2 *)((int)this + 0x1bc) = 0;
        pcVar2 = FUN_0041d190((void *)((int)this + -0x18),s_pause_00800128);
        return pcVar2;
      }
      FUN_0044c2a0(*(void **)((int)this + 0x1a0),s_close_0080155c,-1,0,0,1,0,0x70,0xffff,0,0);
      pcVar2 = (char *)(**(code **)(**(int **)((int)this + 0x1a0) + 0x44))("tackroom",1);
    }
    else {
      if (param_1 != 50000) goto LAB_0040e785;
      pcVar2 = (char *)0xc350;
      if (*(short *)((int)this + 0x164) == 0) {
        if (*(int *)((int)this + 0x1c0) == *(int *)((int)this + 0x1b4)) {
          pcVar2 = FUN_0041d190((void *)((int)this + -0x18),s_db0191_008013e8);
          return pcVar2;
        }
        uVar3 = FUN_007dde82();
        pcVar2 = (char *)((int)uVar3 / 3);
        iVar4 = (int)uVar3 % 3;
        if (iVar4 == 0) {
          pcVar2 = FUN_0041d190((void *)((int)this + -0x18),s_db0476_00801570);
          return pcVar2;
        }
        if (iVar4 == 1) {
          pcVar2 = FUN_0041d190((void *)((int)this + -0x18),s_db0469_00801578);
          return pcVar2;
        }
        if (iVar4 == 2) {
          pcVar2 = FUN_0041d190((void *)((int)this + -0x18),s_db0198_00801580);
          return pcVar2;
        }
      }
    }
    return pcVar2;
  }
  if (*(short *)((int)this + 0x1be) != 0) {
    *(undefined2 *)((int)this + 0x1be) = 0;
    return (char *)0xffffff99;
  }
LAB_0040e785:
  pcVar2 = (char *)FUN_0041c860(this,param_1,param_2);
  return pcVar2;
}


