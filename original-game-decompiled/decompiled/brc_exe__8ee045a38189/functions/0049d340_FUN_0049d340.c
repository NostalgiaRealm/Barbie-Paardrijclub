
/* ==== FUN_0049d340 @ 0049d340 ==== 
 * signature: undefined __thiscall FUN_0049d340(void * this, int * param_1)
 * body: 0049d340-0049d3ca
 */

void __thiscall FUN_0049d340(void *this,int *param_1)

{
  int *this_00;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_1;
  this_00 = (int *)((int)this + 0x9458);
  if ((uint)(*(int *)((int)this + 0x945c) - *(int *)((int)this + 0x9458) >> 2) <= (uint)param_1[1])
  {
    do {
      puVar1 = *(undefined4 **)((int)this + 0x945c);
      param_1 = (int *)0x0;
      if (puVar1 == *(undefined4 **)((int)this + 0x9460)) {
        FUN_0049d660(this_00,puVar1,&param_1);
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0;
        }
        *(int *)((int)this + 0x945c) = *(int *)((int)this + 0x945c) + 4;
      }
    } while ((uint)(*(int *)((int)this + 0x945c) - *this_00 >> 2) <= (uint)piVar3[1]);
  }
  puVar1 = *(undefined4 **)(*this_00 + piVar3[1] * 4);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  iVar2 = *piVar3;
  *(int **)(*this_00 + piVar3[1] * 4) = piVar3;
  (**(code **)(iVar2 + 8))(this);
  return;
}


