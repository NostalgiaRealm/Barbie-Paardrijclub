
/* ==== FUN_2bfa1bb7 @ 2bfa1bb7 ==== 
 * signature: undefined4 * __thiscall FUN_2bfa1bb7(void * this, byte param_1)
 * body: 2bfa1bb7-2bfa1bd2
 */

undefined4 * __thiscall FUN_2bfa1bb7(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_2bfad54c;
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}


