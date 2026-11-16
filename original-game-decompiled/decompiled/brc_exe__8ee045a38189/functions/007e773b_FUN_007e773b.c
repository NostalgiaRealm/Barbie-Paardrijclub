
/* ==== FUN_007e773b @ 007e773b ==== 
 * signature: uint __thiscall FUN_007e773b(void * this, int param_1)
 * body: 007e773b-007e7762
 */

uint __thiscall FUN_007e773b(void *this,int param_1)

{
  uint uVar1;
  
  if (1 < DAT_00808c7c) {
    uVar1 = FUN_007e1866(this,param_1,8);
    return uVar1;
  }
  return (byte)PTR_DAT_00808a70[param_1 * 2] & 8;
}


