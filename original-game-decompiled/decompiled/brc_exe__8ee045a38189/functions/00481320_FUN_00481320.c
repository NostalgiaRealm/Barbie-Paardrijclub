
/* ==== FUN_00481320 @ 00481320 ==== 
 * signature: undefined __fastcall FUN_00481320(int param_1)
 * body: 00481320-00481366
 */

void __fastcall FUN_00481320(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + -0xc) != 0) && (*(short *)(param_1 + -8) == 0)) {
    if (*(int *)(param_1 + -0x1c) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + -0x1c) + 8);
    }
    (**(code **)(*(int *)(*(int *)(param_1 + -0xc) + 0x10) + 0x1c))
              (*(undefined4 *)(param_1 + -0x18),uVar1);
    (**(code **)(*(int *)(*(int *)(param_1 + -0xc) + 0x10) + 0x18))(0);
    *(undefined2 *)(param_1 + -0x20) = 0;
  }
  return;
}


