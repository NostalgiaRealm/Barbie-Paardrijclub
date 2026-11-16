
/* ==== FUN_0040fe70 @ 0040fe70 ==== 
 * signature: undefined __thiscall FUN_0040fe70(void * this, int param_1, int * param_2)
 * body: 0040fe70-00410166
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0040fe70(void *this,int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  
  if ((DAT_00809a90 & 1) == 0) {
    DAT_00809a90 = DAT_00809a90 | 1;
    _DAT_00809a98 = 0;
    _DAT_00809a9c = 0;
    FUN_007ddf0d(0x410170);
  }
  if (156.0 <= *(float *)(*(int *)((int)this + 0x7c) + 0x40)) {
    if (param_1 != -0x67) {
      if (param_1 != 13000) {
        FUN_0041c860(this,param_1,param_2);
        return;
      }
      if (*(int *)((int)this + 0x1e4) != 0) {
        *(undefined4 *)((int)this + 0x1f0) = 1;
        *(undefined2 *)(*(int *)((int)this + 0x1a0) + 0x362) = 1;
        *(undefined4 *)((int)this + 0x1e4) = 0;
        (**(code **)(**(int **)((int)this + 0x1c4) + 0x30))(1);
        return;
      }
      if (*(int *)((int)this + 0x1e0) == 0) {
        *(undefined2 *)(*(int *)((int)this + 0x1a0) + 0x3fc) = 1;
        (**(code **)(**(int **)((int)this + 0x1a0) + 0x44))("cottageL",1);
        return;
      }
      if (*(short *)((int)this + 0x1ac) != 0) {
        *(undefined2 *)((int)this + 0x1ac) = 0;
        FUN_004102e0((void *)((int)this + -0x18));
        FUN_00410600((void *)((int)this + -0x18));
      }
      *(undefined4 *)((int)this + 0x1e8) = 0;
      (**(code **)(**(int **)((int)this + 0x1e0) + 0x30))(1);
      if (*(undefined4 **)((int)this + 0x1e0) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)this + 0x1e0))(1);
      }
LAB_0040ff88:
      *(undefined4 *)((int)this + 0x1e0) = 0;
      FUN_0044c510(*(void **)((int)this + 0x1a0),s_MusicBox_0080162c);
      *(undefined2 *)((int)this + 0xac) = 1;
      return;
    }
    if (*(short *)((int)this + 0x1a8) != 0) {
      *(undefined2 *)((int)this + 0x1a8) = 0;
      return;
    }
    if (*param_2 == 2) {
      if (*(int *)((int)this + 0x1ec) != 0) {
        FUN_0041d250((void *)((int)this + -0x18),s_DB0096_00801624);
        return;
      }
      if (*(int *)((int)this + 0x1e8) != 0) {
        if (*(int *)((int)this + 0x1e8) == 2) {
          *(undefined4 *)((int)this + 0x1e8) = 1;
          return;
        }
        if (*(short *)((int)this + 0x1ac) != 0) {
          *(undefined2 *)((int)this + 0x1ac) = 0;
          FUN_004102e0((void *)((int)this + -0x18));
          FUN_00410600((void *)((int)this + -0x18));
        }
        *(undefined4 *)((int)this + 0x1e8) = 0;
        (**(code **)(**(int **)((int)this + 0x1e0) + 0x30))(1);
        if (*(undefined4 **)((int)this + 0x1e0) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)((int)this + 0x1e0))(1);
        }
        goto LAB_0040ff88;
      }
      if (*(int *)((int)this + 0x1e4) != 0) {
        if (*(short *)((int)this + 0x1aa) != 0) {
          *(undefined2 *)((int)this + 0x1aa) = 0;
          return;
        }
        FUN_00410820((int *)((int)this + -0x18));
        return;
      }
      (**(code **)(*(int *)((int)this + -0x18) + 0xd4))(&DAT_00809a98);
      lVar4 = __ftol();
      *(int *)((int)this + 0x208) = (int)lVar4;
      lVar4 = __ftol();
      iVar2 = ((int)lVar4 + -0xa6) / 200;
      *(int *)((int)this + 0x200) = iVar2;
      if (iVar2 < 1) {
        *(undefined4 *)((int)this + 0x204) = 0;
      }
      else {
        *(undefined4 *)((int)this + 0x204) = 1;
      }
      uVar1 = *(uint *)((int)this + 0x200);
      lVar4 = __ftol();
      uVar3 = (int)uVar1 >> 0x1f;
      iVar2 = (uVar1 ^ uVar3) - uVar3;
      *(int *)((int)this + 0x200) = iVar2;
      if (((-0x46 < (int)lVar4) && ((int)lVar4 < 300)) && (iVar2 != 0)) {
        FUN_00410600((void *)((int)this + -0x18));
      }
      FUN_0041c860(this,-0x67,(int *)0xffffff99);
    }
  }
  return;
}


