
/* ==== FUN_0041c160 @ 0041c160 ==== 
 * signature: undefined __thiscall FUN_0041c160(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0041c160-0041c1a8
 */

void __thiscall FUN_0041c160(void *this,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)**(int **)((int)this + 0xdc);
  if (piVar1 != *(int **)((int)this + 0xdc)) {
    do {
      if ((*(int **)(piVar1[2] + 0xac))[0x12] == 0) {
        (**(code **)(**(int **)(piVar1[2] + 0xac) + 4))(param_1,param_2,0x453b8000);
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)((int)this + 0xdc));
  }
  return;
}


