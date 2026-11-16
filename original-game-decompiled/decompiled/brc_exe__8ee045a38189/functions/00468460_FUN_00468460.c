
/* ==== FUN_00468460 @ 00468460 ==== 
 * signature: undefined __thiscall FUN_00468460(void * this, int * param_1)
 * body: 00468460-004684a2
 */

void __thiscall FUN_00468460(void *this,int *param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined2 extraout_var;
  
  iVar1 = *(int *)this;
  iVar3 = (**(code **)(iVar1 + 0x7c))();
  sVar2 = (**(code **)(iVar1 + 0x70))
                    (param_1[1],CONCAT22(extraout_var,(short)param_1[5]),
                     *(undefined2 *)((int)param_1 + 0x16));
  if (sVar2 != 0) {
    param_1[2] = (int)this;
    param_1[4] = iVar3;
    *param_1 = (-(uint)(iVar3 != 0) & 0xfffffffe) + 4;
  }
  return;
}


