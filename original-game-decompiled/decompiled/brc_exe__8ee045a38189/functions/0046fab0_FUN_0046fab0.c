
/* ==== FUN_0046fab0 @ 0046fab0 ==== 
 * signature: undefined __thiscall FUN_0046fab0(void * this, int param_1)
 * body: 0046fab0-0046fb68
 */

void __thiscall FUN_0046fab0(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = param_1;
  iVar1 = *(int *)((int)this + 4);
  if (iVar1 != 0) {
    piVar2 = *(int **)((int)this + 8);
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *piVar2 = (int)DAT_0080e9d8;
    piVar4 = (int *)(iVar1 + 0x10);
    DAT_0080e9d8 = piVar2;
    *piVar4 = *piVar4 + -1;
  }
  *(int *)((int)this + 4) = param_1;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    param_1 = (int)this;
    if (DAT_0080e9d8 == (int *)0x0) {
      if (DAT_0080e9d4 == DAT_0080e9d0) {
        FUN_0046fb90();
      }
      piVar4 = DAT_0080e9d4;
      DAT_0080e9d4 = DAT_0080e9d4 + 3;
    }
    else {
      piVar4 = DAT_0080e9d8;
      DAT_0080e9d8 = (int *)*DAT_0080e9d8;
    }
    FUN_0045c3d0(piVar4 + 2,&param_1);
    *piVar4 = iVar1;
    piVar4[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar4;
    *(int **)(iVar1 + 4) = piVar4;
    *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0xc) + 4);
  }
  return;
}


