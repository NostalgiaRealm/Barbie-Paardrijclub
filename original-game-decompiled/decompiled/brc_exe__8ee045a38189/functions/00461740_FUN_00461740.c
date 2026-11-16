
/* ==== FUN_00461740 @ 00461740 ==== 
 * signature: undefined __thiscall FUN_00461740(void * this, int * param_1)
 * body: 00461740-00461814
 */

void __thiscall FUN_00461740(void *this,int *param_1)

{
  int *piVar1;
  undefined4 *this_00;
  bool bVar2;
  undefined3 extraout_var;
  undefined4 *puVar4;
  undefined3 extraout_var_00;
  int *piVar5;
  undefined4 *local_8;
  undefined4 local_4;
  int iVar3;
  
  piVar1 = *(int **)((int)this + 0x14);
  piVar5 = (int *)*piVar1;
  if (piVar5 != piVar1) {
    while (piVar5 + 2 != param_1) {
      piVar5 = (int *)*piVar5;
      if (piVar5 == piVar1) {
        return;
      }
    }
    *(int *)piVar5[1] = *piVar5;
    *(int *)(*piVar5 + 4) = piVar5[1];
    this_00 = (undefined4 *)piVar5[3];
    if (this_00 != (undefined4 *)0x0) {
      local_8 = (undefined4 *)*this_00;
      param_1 = (int *)*local_8;
      bVar2 = FUN_00461820(&param_1,(int *)&local_8);
      iVar3 = CONCAT31(extraout_var,bVar2);
      while (iVar3 == 0) {
        puVar4 = (undefined4 *)FUN_00459010(&param_1,&local_4);
        FUN_00461e20(this_00,(int *)*puVar4);
        bVar2 = FUN_00461820(&param_1,(int *)&local_8);
        iVar3 = CONCAT31(extraout_var_00,bVar2);
      }
      puVar4 = (undefined4 *)*this_00;
      *puVar4 = DAT_0080a448;
      DAT_0080a44c = DAT_0080a44c + -1;
      DAT_0080a448 = puVar4;
      if (DAT_0080a44c == 0) {
        FUN_004635b0();
      }
      FUN_007dd9e0(this_00);
    }
    *piVar5 = (int)DAT_0080a960;
    DAT_0080a960 = piVar5;
    *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -1;
  }
  return;
}


