
/* ==== FUN_004267f0 @ 004267f0 ==== 
 * signature: undefined __thiscall FUN_004267f0(void * this, int * param_1, int param_2, int param_3)
 * body: 004267f0-00426a7a
 */

void __thiscall FUN_004267f0(void *this,int *param_1,int param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_s_ctrotup_008034fc;
  if (param_1 == *(int **)((int)this + 0x1d0)) {
    if (param_2 == 1) {
      if (param_3 == 3) {
        iVar2 = (**(code **)(*(int *)(*(int *)((int)this + 0x1cc) + 0xc4) + 0x10))();
        if (iVar2 == 3) {
          FUN_0044c2a0(*(void **)((int)this + 0x1b8),PTR_s_whinney1_00803514,-1,0,0,1,0,0x70,0xffff,
                       0,0);
        }
        if (*(short *)((int)this + 0x24c) != 0x19) {
          *(undefined2 *)((int)this + 0x24c) = 0x19;
          FUN_00426a80(this,0,0x40390000);
          FUN_0041c1d0(param_1,1);
          return;
        }
      }
      else if ((param_3 == 5) && (*(short *)((int)this + 0x24c) != 0x32)) {
        *(undefined2 *)((int)this + 0x24c) = 0x32;
        FUN_00426a80(this,0,0x40490000);
        FUN_0041c1d0(param_1,1);
        return;
      }
    }
    else if (param_2 == 6) {
      if (param_3 == 5) {
        if (*(char **)((int)this + 0x228) != (char *)0x0) {
          FUN_0044c510(*(void **)((int)this + 0x1b8),*(char **)((int)this + 0x228));
        }
        *(undefined4 *)((int)this + 0x228) = 0;
        FUN_0044c2a0(*(void **)((int)this + 0x1b8),PTR_DAT_0080351c,-1,0,0,1,0,0x70,0xffff,0,0);
        FUN_0041c1d0(param_1,6);
        return;
      }
      if (param_3 == 9) {
        *(undefined2 *)((int)this + 0x24c) = 0;
        FUN_00426a80(this,0,0);
        FUN_0041c1d0(param_1,6);
        return;
      }
    }
    else if ((param_2 == 7) && (param_3 == 0x11)) {
      FUN_0044c2a0(*(void **)((int)this + 0x1b8),PTR_s_newjump_00803524,-1,0,0,1,0,0x70,0xffff,0,0);
      *(undefined2 *)((int)this + 0x24c) = 300;
      FUN_00426a80(this,0,0x4072c000);
      FUN_0041c1d0(param_1,7);
      return;
    }
  }
  else if ((param_1 == *(int **)((int)this + 0x1e0)) && (param_2 == 1)) {
    if (param_3 == 5) {
      if (*(int *)((int)this + 0x22c) == 0) {
        *(undefined **)((int)this + 0x22c) = PTR_s_ctrotup_008034fc;
        if (*(short *)((int)this + 0x280) != 0) {
          FUN_0044c2a0(*(void **)((int)this + 0x1b8),puVar1,-1,0,0,0,1,(short)DAT_0080a098,0xffff,0,
                       0);
        }
      }
      (**(code **)(*(int *)(*(int *)((int)this + 0x1e0) + 0x1c) + 8))(0x42480000,0,0);
    }
    else if (param_3 == 10) {
      (**(code **)((*(int **)((int)this + 0x1e0))[7] + 8))(0x42c80000,0,0);
      FUN_0041c1d0(param_1,1);
      return;
    }
  }
  FUN_0041c1d0(param_1,param_2);
  return;
}


