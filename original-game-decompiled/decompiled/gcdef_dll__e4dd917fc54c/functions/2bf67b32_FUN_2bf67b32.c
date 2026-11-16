
/* ==== FUN_2bf67b32 @ 2bf67b32 ==== 
 * signature: undefined4 * __thiscall FUN_2bf67b32(void * this, byte param_1)
 * body: 2bf67b32-2bf67b4d
 */

undefined4 * __thiscall FUN_2bf67b32(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_2bf76dbc;
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}


