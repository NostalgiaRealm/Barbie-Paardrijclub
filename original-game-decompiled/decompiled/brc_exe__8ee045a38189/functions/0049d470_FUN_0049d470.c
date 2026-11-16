
/* ==== FUN_0049d470 @ 0049d470 ==== 
 * signature: undefined __thiscall FUN_0049d470(void * this, int * param_1)
 * body: 0049d470-0049d4af
 */

void __thiscall FUN_0049d470(void *this,int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x9458);
  if (piVar2 != *(int **)((int)this + 0x945c)) {
    do {
      if ((int *)*piVar2 != (int *)0x0) {
        uVar1 = (**(code **)(*(int *)*piVar2 + 4))(param_1);
        (**(code **)(*param_1 + 0x38))(uVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)((int)this + 0x945c));
  }
  return;
}


