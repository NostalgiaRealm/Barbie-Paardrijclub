
/* ==== FUN_beb0a940 @ beb0a940 ==== 
 * signature: int __thiscall FUN_beb0a940(void * this, int param_1, int param_2)
 * body: beb0a940-beb0a9c9
 */

int __thiscall FUN_beb0a940(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != 0) {
    return -0x7ffbfef0;
  }
  if (param_2 == 0) {
    return -0x7ff8ffa9;
  }
  puVar1 = (undefined4 *)FUN_beaf1000(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  else {
    puVar1 = FUN_beb09830(puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar1;
  }
  if (*(int **)((int)this + 0xc) == (int *)0x0) {
    return -0x7ff8fff2;
  }
  iVar2 = (**(code **)(**(int **)((int)this + 0xc) + 4))(param_2);
  if (iVar2 < 0) {
    if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)((int)this + 0xc))(1);
    }
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  return iVar2;
}


