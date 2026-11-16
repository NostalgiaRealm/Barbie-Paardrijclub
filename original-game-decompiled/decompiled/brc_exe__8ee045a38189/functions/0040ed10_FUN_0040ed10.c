
/* ==== FUN_0040ed10 @ 0040ed10 ==== 
 * signature: undefined __thiscall FUN_0040ed10(void * this, char * param_1, char * param_2)
 * body: 0040ed10-0040ede9
 */

void __thiscall FUN_0040ed10(void *this,char *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xbc) = 1;
  *(undefined4 *)((int)this + 0xb8) = 2;
  if (param_2 == (char *)0x0) {
    if (*(short *)((int)this + 0xc4) != 0) {
      piVar2 = (int *)FUN_0041d000(param_1,(char *)0x0);
      goto LAB_0040ed8a;
    }
  }
  else if (*(short *)((int)this + 0xc4) != 0) {
    piVar2 = (int *)FUN_0041d000(param_1,param_2);
    goto LAB_0040ed8a;
  }
  piVar2 = FUN_0041d020(*(void **)((int)this + 0xb0),param_1,param_2);
LAB_0040ed8a:
  *(int **)((int)this + 0xac) = piVar2;
  iVar3 = 0;
  do {
    piVar2 = (int *)FUN_0040edf0((void *)(*(int *)((int)this + 0xac) + 0xc4),iVar3);
    iVar1 = *(int *)(*(int *)(*piVar2 + 4) + 8);
    iVar3 = iVar3 + 1;
    *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | 2;
  } while (iVar3 < 3);
  FUN_0040f030(this,*(undefined4 *)((int)this + 0xb4));
  FUN_00426bc0((void *)((int)this + 0x10),*(int *)((int)this + 0xac));
  (**(code **)(**(int **)((int)this + 0xac) + 0x38))(0);
  return;
}


