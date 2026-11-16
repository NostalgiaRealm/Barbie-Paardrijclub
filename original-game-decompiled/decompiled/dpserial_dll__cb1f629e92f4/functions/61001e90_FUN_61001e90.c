
/* ==== FUN_61001e90 @ 61001e90 ==== 
 * signature: uint __thiscall FUN_61001e90(void * this, uint param_1)
 * body: 61001e90-61001ebc
 */

uint __thiscall FUN_61001e90(void *this,uint param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)((int)this + 0x74);
  while ((*piVar2 == 0 || (piVar2[-0x15] != (param_1 & 0xffff)))) {
    piVar2 = piVar2 + 0x27;
    uVar1 = uVar1 + 1;
    if (0xf < uVar1) {
      return 0xffffffff;
    }
  }
  return uVar1;
}


