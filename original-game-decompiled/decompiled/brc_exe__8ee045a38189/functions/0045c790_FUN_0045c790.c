
/* ==== FUN_0045c790 @ 0045c790 ==== 
 * signature: undefined __thiscall FUN_0045c790(void * this, int param_1)
 * body: 0045c790-0045c7fe
 */

void __thiscall FUN_0045c790(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_c;
  int local_8 [2];
  
  piVar3 = (int *)(param_1 + 4);
  FUN_0045c8d0(piVar3,&local_c,*piVar3,local_8);
  iVar1 = *(int *)((int)this + 4);
  iVar2 = *(int *)(*piVar3 + 4);
  piVar3 = FUN_0045c850();
  if (piVar3 + 2 != (int *)0x0) {
    piVar3[2] = param_1;
  }
  *piVar3 = iVar1;
  piVar3[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar3;
  *(int **)(iVar1 + 4) = piVar3;
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(*(int *)((int)this + 4) + 4);
  *(void **)(iVar2 + 8) = this;
  return;
}


