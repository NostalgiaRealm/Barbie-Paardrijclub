
/* ==== FUN_0041f070 @ 0041f070 ==== 
 * signature: undefined __thiscall FUN_0041f070(void * this, int param_1)
 * body: 0041f070-0041f0b1
 */

void __thiscall FUN_0041f070(void *this,int param_1)

{
  int *piVar1;
  
  if ((*(short *)((int)this + 0x1c0) != 0) && (*(char *)(param_1 + 0xc) != '\0')) {
    piVar1 = *(int **)((int)this + 0x1b8);
    if (piVar1[0xa0] == 4) {
      (**(code **)(*piVar1 + 0x44))(&DAT_007f2750,1);
      return;
    }
    (**(code **)(*piVar1 + 0x44))("tackroom",1);
  }
  return;
}


