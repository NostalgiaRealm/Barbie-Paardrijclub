
/* ==== FUN_10002550 @ 10002550 ==== 
 * signature: uint __thiscall FUN_10002550(void * this, int param_1)
 * body: 10002550-10002599
 */

uint __thiscall FUN_10002550(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  FUN_100015f0((int)this);
  piVar1 = (int *)((int)this + 0x94);
  while ((*piVar1 == 0 || (piVar1[-0x15] != param_1))) {
    piVar1 = piVar1 + 0x1c;
    uVar2 = uVar2 + 1;
    if (0xff < uVar2) {
      FUN_10001600((int)this);
      return 0xffffffff;
    }
  }
  FUN_10001600((int)this);
  return uVar2;
}


