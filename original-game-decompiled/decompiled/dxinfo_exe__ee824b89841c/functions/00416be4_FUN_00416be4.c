
/* ==== FUN_00416be4 @ 00416be4 ==== 
 * signature: CDialog * __thiscall FUN_00416be4(void * this, byte param_1)
 * body: 00416be4-00416c01
 */

CDialog * __thiscall FUN_00416be4(void *this,byte param_1)

{
  CDialog::~CDialog(this);
  if ((param_1 & 1) != 0) {
    FUN_0041baa4(this);
  }
  return this;
}


