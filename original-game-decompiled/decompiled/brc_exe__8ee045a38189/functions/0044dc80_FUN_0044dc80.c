
/* ==== FUN_0044dc80 @ 0044dc80 ==== 
 * signature: undefined __thiscall FUN_0044dc80(void * this, undefined4 param_1, short param_2)
 * body: 0044dc80-0044dcbc
 */

void __thiscall FUN_0044dc80(void *this,undefined4 param_1,short param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_0046c780();
  iVar2 = (**(code **)(*piVar1 + 0x3c))();
  if (iVar2 != 0) {
    FUN_0044dcc0(this,param_1,param_2);
    return;
  }
  FUN_0044e5d0((int)this);
  return;
}


