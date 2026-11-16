
/* ==== FUN_2bfe0a55 @ 2bfe0a55 ==== 
 * signature: void * __thiscall FUN_2bfe0a55(void * this, byte param_1)
 * body: 2bfe0a55-2bfe0a6f
 */

void * __thiscall FUN_2bfe0a55(void *this,byte param_1)

{
  FUN_2bfe0a70();
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}


