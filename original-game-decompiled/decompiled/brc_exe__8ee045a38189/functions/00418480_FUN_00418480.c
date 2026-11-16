
/* ==== FUN_00418480 @ 00418480 ==== 
 * signature: undefined __thiscall FUN_00418480(void * this, short param_1)
 * body: 00418480-0041850c
 */

void __thiscall FUN_00418480(void *this,short param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    if (*(int **)((int)this + 0x50) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x50) + 0x30))(1);
    }
  }
  else {
    if (*(int *)((int)this + 0x50) == 0) {
      piVar3 = FUN_0041d020(*(void **)((int)this + 0x10),s_horses_00802878,(char *)0x0);
      *(int **)((int)this + 0x50) = piVar3;
      piVar3[0x47] = 0x347d;
    }
    (**(code **)(**(int **)((int)this + 0x50) + 0x30))(0);
    (**(code **)(*(int *)(*(int *)((int)this + 0x50) + 0xc4) + 4))(0,1);
    iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0x1b8);
    iVar2 = *(int *)(iVar1 + 0x39c);
    *(int *)(iVar1 + 0x39c) = iVar2 + 1;
    if (iVar2 == 0) {
      FUN_0041d190(*(void **)((int)this + 0x10),s_db02031_00802870);
      return;
    }
  }
  return;
}


