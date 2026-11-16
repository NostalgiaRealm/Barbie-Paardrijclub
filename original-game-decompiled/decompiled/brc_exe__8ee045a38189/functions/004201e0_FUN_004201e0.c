
/* ==== FUN_004201e0 @ 004201e0 ==== 
 * signature: undefined __thiscall FUN_004201e0(void * this, int * param_1, int param_2)
 * body: 004201e0-00420346
 */

void __thiscall FUN_004201e0(void *this,int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if ((((param_1 == *(int **)((int)this + 0x218)) && (*(int *)((int)this + 0x1d0) != 0)) &&
      (param_2 == 9)) && (*(int *)((int)this + 0x1cc) == 0)) {
    iVar1 = *(int *)((int)this + 0x254);
    *(undefined4 *)(iVar1 + 0xe0) = 0;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    (**(code **)(**(int **)((int)this + 0x218) + 0x30))(1);
    piVar2 = *(int **)((int)this + 0x248);
    if (piVar2[0x12] != 0) {
      piVar2[0x12] = 1;
      (**(code **)(*piVar2 + 0x30))(0);
    }
    FUN_0044c2a0(*(void **)((int)this + 0x1b8),&DAT_00800b68,-1,0,0,1,0,0x70,0xffff,0,0);
    FUN_0041d190(this,s_db9016n_008032c8);
  }
  if (param_1 == *(int **)((int)this + 0x240)) {
    if (((0 < param_2) && (param_2 < 0xd)) && (*(int *)((int)this + 0x260) != 0)) {
      FUN_004204f0(this);
      (**(code **)(*param_1 + 4))(param_1[1],param_1[2],0x43480000);
      return;
    }
    if (((param_1 == *(int **)((int)this + 0x240)) && (0 < param_2)) &&
       ((param_2 < 0xd && ((*(int *)((int)this + 0x264) != 0 && (*(int *)((int)this + 0x1d0) == 0)))
        ))) {
      FUN_004208f0((int)this);
      (**(code **)(*param_1 + 4))(param_1[1],param_1[2],0x43480000);
      return;
    }
  }
  if (((*(int *)((int)this + 0x1cc) != 0) && (param_1 == *(int **)((int)this + 0x218))) &&
     (param_2 == 5)) {
    FUN_00420bb0((int)this);
  }
  return;
}


