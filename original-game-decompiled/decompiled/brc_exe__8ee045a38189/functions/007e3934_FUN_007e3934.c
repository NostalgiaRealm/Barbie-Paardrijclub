
/* ==== FUN_007e3934 @ 007e3934 ==== 
 * signature: uint __thiscall FUN_007e3934(void * this, uint param_1)
 * body: 007e3934-007e396a
 */

uint __thiscall FUN_007e3934(void *this,uint param_1)

{
  uint uVar1;
  
  if (DAT_00808c7c < 2) {
    uVar1 = (byte)PTR_DAT_00808a70[param_1 * 2] & 4;
  }
  else {
    uVar1 = FUN_007e1866(this,param_1,4);
  }
  if (uVar1 == 0) {
    param_1 = (param_1 & 0xffffffdf) - 7;
  }
  return param_1;
}


