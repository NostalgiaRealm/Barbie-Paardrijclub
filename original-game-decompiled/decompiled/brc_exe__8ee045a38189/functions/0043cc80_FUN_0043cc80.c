
/* ==== FUN_0043cc80 @ 0043cc80 ==== 
 * signature: undefined __thiscall FUN_0043cc80(void * this, int param_1)
 * body: 0043cc80-0043d043
 */

void __thiscall FUN_0043cc80(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x11c);
  if (iVar2 < 0x3eb) {
    if (iVar2 == 0x3ea) {
      FUN_0044c2a0(*(void **)((int)this + 0x1b8),&DAT_0080271c,-1,0,0,1,0,0x70,0xffff,0,0);
      FUN_0041c290(this,param_1);
      return;
    }
    if (iVar2 == 1000) {
      if (*(int *)((int)this + 0x278) == 1) {
        if (*(int *)(*(int *)((int)this + 0x1b8) + 0x334) == 0) {
          (**(code **)(*(int *)(*(int *)((int)this + 0x1cc) + 0xc4) + 4))
                    (*(int *)(*(int *)((int)this + 0x1cc) + 0xd8) + 1,1);
          FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_horseshoe_00800c90,-1,0,0,1,0,0x70,0xffff,0,0
                      );
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x35e) == 0) {
            pcVar3 = s_db04069_00800d44;
          }
          else {
            pcVar3 = s_db04071_00800d3c;
          }
          FUN_0041d190(this,pcVar3);
          FUN_0041d230(this,s_db04070_00805fe0);
          FUN_00401d50((char *)(*(int *)((int)this + 0x1b8) + 0x270),DAT_00809a60);
        }
        *(undefined4 *)((int)this + 0x278) = 2;
        FUN_0041c290(this,param_1);
        return;
      }
      if ((*(int *)((int)this + 0x278) == 2) && (*(int *)(*(int *)((int)this + 0x1b8) + 0x334) == 0)
         ) {
        (**(code **)(*(int *)(*(int *)((int)this + 0x1cc) + 0xc4) + 4))
                  (*(int *)(*(int *)((int)this + 0x1cc) + 0xd8) + 1,1);
        *(undefined4 *)((int)this + 0x278) = 3;
        *(int *)(*(int *)((int)this + 0x1b8) + 0x334) =
             *(int *)(*(int *)((int)this + 0x1b8) + 0x334) + 1;
        FUN_0041d0c0(this,0,0);
        iVar2 = *(int *)((int)this + 0x1b8);
        if ((((*(int *)(iVar2 + 0x318) != 0) &&
             (((*(int *)(iVar2 + 0x31c) != 0 && (*(int *)(iVar2 + 800) != 0)) &&
              (*(int *)(iVar2 + 0x324) != 0)))) &&
            (((*(int *)(iVar2 + 0x328) != 0 && (*(int *)(iVar2 + 0x32c) != 0)) &&
             (*(int *)(iVar2 + 0x330) != 0)))) && (*(int *)(iVar2 + 0x334) != 0)) {
          *(undefined2 *)(iVar2 + 0x3fc) = 1;
          (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))("rainbowS",1);
          FUN_0041c290(this,param_1);
          return;
        }
      }
    }
    else if (iVar2 == 0x3e9) {
      (**(code **)(*(int *)(*(int *)((int)this + 0x1cc) + 0xc4) + 4))
                (*(int *)(*(int *)((int)this + 0x1cc) + 0xd8) + 1,1);
      FUN_0043cba0((int)this);
      FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_tugvine_00806018,-1,0,0,1,0,0x70,0xffff,0,0);
      if (*(int *)((int)this + 0x278) == 1) {
        if (*(int *)(*(int *)((int)this + 0x1b8) + 0x334) != 0) {
          FUN_0041d2e0(this,s_db03045_00805fe8,500);
          FUN_0041c290(this,param_1);
          return;
        }
        FUN_0041d2e0(this,s_db03030_00805ff0,500);
        FUN_0041c290(this,param_1);
        return;
      }
      if (*(short *)((int)this + 0x27c) != 0) {
        *(undefined2 *)((int)this + 0x27c) = 0;
        FUN_0041d2e0(this,s_db0178_00806010,500);
        FUN_0041c290(this,param_1);
        return;
      }
      uVar1 = FUN_007dde82();
      iVar2 = (int)uVar1 % 5;
      if (iVar2 == 0) {
        FUN_0041d230(this,s_db03052_00805ff8);
        FUN_0041c290(this,param_1);
        return;
      }
      if (iVar2 == 1) {
        FUN_0041d230(this,s_db03046_00806000);
        FUN_0041c290(this,param_1);
        return;
      }
      if (iVar2 == 2) {
        FUN_0041d230(this,s_db03047_00806008);
        FUN_0041c290(this,param_1);
        return;
      }
    }
  }
  else {
    if (iVar2 == 13000) {
      *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x3fc) = 1;
      (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))("rainbowS",1);
      return;
    }
    if (iVar2 == 0x32cf) {
      FUN_0041d190(this,s_db9021_00805fa0);
    }
  }
  FUN_0041c290(this,param_1);
  return;
}


