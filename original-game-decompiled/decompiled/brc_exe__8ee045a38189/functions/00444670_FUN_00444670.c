
/* ==== FUN_00444670 @ 00444670 ==== 
 * signature: undefined __thiscall FUN_00444670(void * this, int param_1)
 * body: 00444670-004446d5
 */

void __thiscall FUN_00444670(void *this,int param_1)

{
  int *piVar1;
  
  if (*(int *)(*(int *)(param_1 + 8) + 0x11c) == 0x2723) {
    (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))("bellgame",1);
    if (*(undefined4 **)((int)this + 0x788) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)((int)this + 0x788))(1);
    }
    *(undefined4 *)((int)this + 0x788) = 0;
    piVar1 = *(int **)(*(int *)((int)this + 0x784) + 0x100);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar1);
  }
  return;
}


