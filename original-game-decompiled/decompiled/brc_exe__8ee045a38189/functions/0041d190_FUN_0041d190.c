
/* ==== FUN_0041d190 @ 0041d190 ==== 
 * signature: char * __thiscall FUN_0041d190(void * this, char * param_1)
 * body: 0041d190-0041d222
 */

char * __thiscall FUN_0041d190(void *this,char *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)FUN_0044c710(*(void **)((int)this + 0x1b8),0xd);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(0x18);
  }
  if (*(char **)((int)this + 0x178) != (char *)0x0) {
    iVar2 = FUN_0044c740(*(void **)((int)this + 0x90),*(char **)((int)this + 0x178));
    if (iVar2 != 0) {
      uVar4 = 0x40;
      uVar3 = 0x20;
      iVar2 = FUN_0044c740(*(void **)((int)this + 0x90),*(char **)((int)this + 0x178));
      _AIL_quick_set_volume_12(*(undefined4 *)(iVar2 + 0x1c),uVar3,uVar4);
    }
  }
  FUN_0044c2a0(*(void **)((int)this + 0x1b8),param_1,0xe,0,1,1,0,0x70,0xffff,0,0);
  *(undefined2 *)((int)this + 0x17c) = 1;
  FUN_0041d430(this,1);
  return param_1;
}


