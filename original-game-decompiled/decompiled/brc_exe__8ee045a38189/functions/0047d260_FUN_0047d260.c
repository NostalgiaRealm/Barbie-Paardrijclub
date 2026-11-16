
/* ==== FUN_0047d260 @ 0047d260 ==== 
 * signature: undefined __thiscall FUN_0047d260(void * this, int * param_1, int param_2)
 * body: 0047d260-0047d314
 */

void __thiscall FUN_0047d260(void *this,int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *pvStack_4;
  
  pvStack_4 = this;
  (**(code **)(*(int *)this + 8))();
  *(int **)((int)this + 4) = param_1;
  *(int *)((int)this + 0x20) = param_2;
  piVar2 = (int *)FUN_0040edf0(param_1,param_2);
  iVar1 = *piVar2;
  if (DAT_00809a84 == (int *)0x0) {
    pvStack_4 = this;
    if (DAT_00809a80 == DAT_00809a7c) {
      FUN_0040f610();
    }
    piVar3 = DAT_00809a80;
    DAT_00809a80 = DAT_00809a80 + 3;
  }
  else {
    piVar3 = DAT_00809a84;
    DAT_00809a84 = (int *)*DAT_00809a84;
    pvStack_4 = this;
  }
  FUN_0045c3d0(piVar3 + 2,&pvStack_4);
  *piVar3 = iVar1;
  piVar3[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar3;
  *(int **)(iVar1 + 4) = piVar3;
  piVar2[1] = piVar2[1] + 1;
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(*piVar2 + 4);
  if ((piVar2[1] == 1) && (param_2 == param_1[5])) {
    (**(code **)(*param_1 + 0xc))(this);
  }
  return;
}


