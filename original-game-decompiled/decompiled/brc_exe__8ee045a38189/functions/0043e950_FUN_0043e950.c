
/* ==== FUN_0043e950 @ 0043e950 ==== 
 * signature: undefined __thiscall FUN_0043e950(void * this, char * param_1)
 * body: 0043e950-0043ea4e
 */

void __thiscall FUN_0043e950(void *this,char *param_1)

{
  int iVar1;
  
  iVar1 = __strcmpi(param_1,s_runOff_00804c30);
  if (iVar1 == 0) {
    *(undefined2 *)((int)this + 0x1fc) = 1;
    (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))
              ("applesort" + *(int *)((int)this + 0x1f8) * 0x80,1);
    FUN_0041db80(this,param_1);
    return;
  }
  iVar1 = __strcmpi(param_1,s_mount_00805bc8);
  if (iVar1 == 0) {
    if (*(short *)((int)this + 0x200) != 0) {
      *(undefined2 *)((int)this + 0x200) = 0;
      FUN_00447270(this,s_runOff_00804c30);
      FUN_0041db80(this,param_1);
      return;
    }
    if (*(short *)((int)this + 500) != 0) {
      FUN_0043efb0(*(int **)((int)this + 0x1dc));
      FUN_0043efb0(*(int **)((int)this + 0x1e0));
      FUN_0043eff0(*(int **)((int)this + 0x1e8));
      FUN_0043eff0(*(int **)((int)this + 0x1f0));
      FUN_0043eff0(*(int **)((int)this + 0x1ec));
    }
    if (DAT_0080a1d0 != 0) {
      FUN_00447270(this,s_Ambient_00804d04);
    }
  }
  FUN_0041db80(this,param_1);
  return;
}


