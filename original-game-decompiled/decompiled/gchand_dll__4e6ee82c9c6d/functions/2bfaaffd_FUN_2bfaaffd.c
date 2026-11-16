
/* ==== FUN_2bfaaffd @ 2bfaaffd ==== 
 * signature: void * __thiscall FUN_2bfaaffd(void * this, byte param_1)
 * body: 2bfaaffd-2bfab017
 */

void * __thiscall FUN_2bfaaffd(void *this,byte param_1)

{
  FUN_2bfab018();
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}


