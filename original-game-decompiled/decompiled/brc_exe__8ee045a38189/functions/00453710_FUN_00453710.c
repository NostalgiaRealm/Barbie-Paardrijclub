
/* ==== FUN_00453710 @ 00453710 ==== 
 * signature: undefined __thiscall FUN_00453710(void * this, short param_1)
 * body: 00453710-00453744
 */

void __thiscall FUN_00453710(void *this,short param_1)

{
  FUN_00473f50(this,param_1);
  if (param_1 == 0) {
    if (*(int *)((int)this + 0xe0) < 0) {
      *(undefined4 *)((int)this + 0xe0) = 0;
    }
    if (*(int *)((int)this + 0x5c) < 0) {
      *(undefined4 *)((int)this + 0x5c) = 0;
    }
  }
  return;
}


