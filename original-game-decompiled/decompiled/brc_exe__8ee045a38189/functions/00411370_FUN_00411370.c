
/* ==== FUN_00411370 @ 00411370 ==== 
 * signature: undefined4 * __thiscall FUN_00411370(void * this, byte param_1)
 * body: 00411370-004113a1
 */

undefined4 * __thiscall FUN_00411370(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_007f1508;
  DAT_0080a0c0 = DAT_0080a0c0 + -1;
  if (DAT_0080a0c0 == 0) {
    CoUninitialize();
  }
  if ((param_1 & 1) != 0) {
    FUN_007dd9e0(this);
  }
  return this;
}


