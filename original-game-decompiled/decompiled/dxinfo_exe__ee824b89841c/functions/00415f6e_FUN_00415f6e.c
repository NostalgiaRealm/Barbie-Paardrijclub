
/* ==== FUN_00415f6e @ 00415f6e ==== 
 * signature: void * __thiscall FUN_00415f6e(void * this, byte param_1)
 * body: 00415f6e-00415f8b
 */

void * __thiscall FUN_00415f6e(void *this,byte param_1)

{
  FID_conflict__CPtrList();
  if ((param_1 & 1) != 0) {
    FUN_0041baa4(this);
  }
  return this;
}


