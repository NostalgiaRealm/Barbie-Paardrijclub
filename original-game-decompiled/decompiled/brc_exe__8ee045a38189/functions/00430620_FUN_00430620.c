
/* ==== FUN_00430620 @ 00430620 ==== 
 * signature: undefined __fastcall FUN_00430620(int param_1)
 * body: 00430620-00430665
 */

void __fastcall FUN_00430620(int param_1)

{
  if (*(int *)(param_1 + 0x6a0) != 0) {
    FUN_00446d50(*(int *)(param_1 + 0x6a0));
    if (*(undefined4 **)(param_1 + 0x6a4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x6a4))(1);
    }
    *(undefined4 *)(param_1 + 0x6a0) = 0;
    *(undefined4 *)(param_1 + 0x6a4) = 0;
    DAT_00804670 = 0x10;
  }
  return;
}


