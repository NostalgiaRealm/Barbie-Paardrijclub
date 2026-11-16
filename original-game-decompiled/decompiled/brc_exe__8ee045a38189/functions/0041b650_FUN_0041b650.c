
/* ==== FUN_0041b650 @ 0041b650 ==== 
 * signature: undefined __fastcall FUN_0041b650(int param_1)
 * body: 0041b650-0041b699
 */

void __fastcall FUN_0041b650(int param_1)

{
  int *piVar1;
  
  if (*(short *)(param_1 + 0xf4) != 0) {
    FUN_0044e670(DAT_0080a36c);
    piVar1 = FUN_0046c780();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x10))();
    (**(code **)(*piVar1 + 4))(*(undefined4 *)(param_1 + 300),0);
    return;
  }
  (**(code **)(*DAT_00809ee4 + 0x70))(*(undefined4 *)(param_1 + 300));
  return;
}


