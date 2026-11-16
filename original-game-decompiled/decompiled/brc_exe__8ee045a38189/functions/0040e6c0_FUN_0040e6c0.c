
/* ==== FUN_0040e6c0 @ 0040e6c0 ==== 
 * signature: undefined __thiscall FUN_0040e6c0(void * this, char * param_1, undefined4 param_2)
 * body: 0040e6c0-0040e740
 */

void __thiscall FUN_0040e6c0(void *this,char *param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  
  if (*(short *)((int)this + 0x1bc) != 0) {
    iVar2 = __strcmpi(param_1,s_DB9011_00801554);
    if (iVar2 == 0) {
      *(undefined2 *)((int)this + 0x1bc) = 0;
      (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))("rabbitE",1);
      FUN_004488e0(param_1);
      return;
    }
  }
  if (*(int **)((int)this + 0x1d8) != (int *)0x0) {
    sVar1 = (**(code **)(**(int **)((int)this + 0x1d8) + 0x14))();
    if (sVar1 != 0) {
      (**(code **)(**(int **)((int)this + 0x1d8) + 4))(param_1,param_2);
    }
  }
  FUN_004488e0(param_1);
  return;
}


