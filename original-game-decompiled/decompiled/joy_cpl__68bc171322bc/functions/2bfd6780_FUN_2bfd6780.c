
/* ==== FUN_2bfd6780 @ 2bfd6780 ==== 
 * signature: undefined4 * __thiscall FUN_2bfd6780(void * this, byte param_1)
 * body: 2bfd6780-2bfd679b
 */

undefined4 * __thiscall FUN_2bfd6780(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_2bfe30e4;
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}


