
/* ==== FUN_0041be80 @ 0041be80 ==== 
 * signature: undefined __thiscall FUN_0041be80(void * this, char * param_1)
 * body: 0041be80-0041bef0
 */

void __thiscall FUN_0041be80(void *this,char *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int **)((int)this + 0xec) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xec) + 0x30))(1);
  }
  piVar2 = FUN_0041d020(this,param_1,(char *)0x0);
  *(int **)((int)this + 0xec) = piVar2;
  iVar1 = piVar2[0x12];
  while (iVar1 != 0) {
    (**(code **)(*piVar2 + 0x30))(0);
    piVar2 = *(int **)((int)this + 0xec);
    iVar1 = piVar2[0x12];
  }
  *(undefined2 *)(*(int *)((int)this + 0xec) + 0x62) = 1;
  *(undefined2 *)((int)this + 0xca) = 0;
  *(undefined2 *)((int)this + 0xcc) = 0;
  *(undefined2 *)((int)this + 0xc6) = 0;
  *(undefined2 *)((int)this + 0xc4) = 0;
  return;
}


