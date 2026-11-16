
/* ==== FUN_00450550 @ 00450550 ==== 
 * signature: undefined __fastcall FUN_00450550(int param_1)
 * body: 00450550-00450582
 */

void __fastcall FUN_00450550(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(param_1 + 0x20) == 0)) {
    iVar1 = _SmackWait_4(*(undefined4 *)(param_1 + 0x10));
    if (iVar1 == 0) {
      (**(code **)(*(int *)(param_1 + -0xd0) + 0xa4))();
    }
  }
  return;
}


