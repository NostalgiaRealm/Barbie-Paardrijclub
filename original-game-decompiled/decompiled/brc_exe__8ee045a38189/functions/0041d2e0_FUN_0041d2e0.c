
/* ==== FUN_0041d2e0 @ 0041d2e0 ==== 
 * signature: undefined __thiscall FUN_0041d2e0(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0041d2e0-0041d300
 */

void __thiscall FUN_0041d2e0(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 0x180) = param_1;
  *(undefined4 *)((int)this + 0x184) = param_2;
  FUN_00447270(this,s_DelayVoice_00802c30);
  return;
}


