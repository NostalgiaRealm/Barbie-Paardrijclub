
/* ==== FUN_0049cc50 @ 0049cc50 ==== 
 * signature: undefined __fastcall FUN_0049cc50(int * param_1)
 * body: 0049cc50-0049cc86
 */

void __fastcall FUN_0049cc50(int *param_1)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(param_1[9] + 4);
  (*pcVar1)(0xffffff36,param_1);
  (**(code **)(*param_1 + 0x40))();
  (*pcVar1)(0xffffff35,param_1);
  (*pcVar1)(0xffffff37,param_1);
  return;
}


