
/* ==== FUN_0041fcfb @ 0041fcfb ==== 
 * signature: undefined __thiscall FUN_0041fcfb(void * this, char * param_1)
 * body: 0041fcfb-0041fd17
 */

void __thiscall FUN_0041fcfb(void *this,char *param_1)

{
  CString::operator=((CString *)((int)this + 0x1c),param_1);
  (**(code **)(*(int *)this + 0xa8))();
  return;
}


