
/* ==== FUN_00408a4b @ 00408a4b ==== 
 * signature: undefined4 * __thiscall FUN_00408a4b(void * this, byte param_1)
 * body: 00408a4b-00408a66
 */

undefined4 * __thiscall FUN_00408a4b(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_00430fcc;
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}


