
/* ==== FUN_2bf748a9 @ 2bf748a9 ==== 
 * signature: void * __thiscall FUN_2bf748a9(void * this, byte param_1)
 * body: 2bf748a9-2bf748c3
 */

void * __thiscall FUN_2bf748a9(void *this,byte param_1)

{
  FUN_2bf748c4();
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}


