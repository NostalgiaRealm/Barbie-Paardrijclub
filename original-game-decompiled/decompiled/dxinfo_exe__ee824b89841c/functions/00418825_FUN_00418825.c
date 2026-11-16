
/* ==== FUN_00418825 @ 00418825 ==== 
 * signature: undefined __thiscall FUN_00418825(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00418825-00418863
 */

void __thiscall FUN_00418825(void *this,undefined4 param_1,undefined4 param_2)

{
  tagMSG *ptVar1;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = param_1;
  local_10 = param_2;
  ptVar1 = CWnd::GetCurrentMessage();
  local_8 = ptVar1->message - 0x132;
  (**(code **)(*(int *)this + 0xa0))(0x19,0,&local_10);
  return;
}


