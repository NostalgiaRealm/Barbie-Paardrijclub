
/* ==== FUN_00455fd0 @ 00455fd0 ==== 
 * signature: undefined4 __thiscall FUN_00455fd0(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00455fd0-00456037
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00455fd0(void *this,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  _DAT_0080a3e8 = this;
  *(undefined4 *)((int)this + 0x20) = param_2;
  if ((((*(short *)((int)this + 0x52) == 0) && (*(short *)((int)this + 0x54) == 0)) &&
      (*(short *)((int)this + 0x68) == 0)) &&
     ((piVar1 = *(int **)((int)this + 0x38), piVar1 != (int *)0x0 && ((char)piVar1[5] != '\0')))) {
    uVar2 = 1;
    *(undefined4 *)((int)this + 0x1c) = param_1;
    *(undefined2 *)((int)this + 0x54) = 0;
    FUN_00459cf0(piVar1);
  }
  if ((*(char *)(*(int *)((int)this + 0x38) + 0x14) == '\0') && (*(short *)((int)this + 0x54) == 0))
  {
    *(undefined2 *)((int)this + 0x52) = 1;
  }
  return uVar2;
}


