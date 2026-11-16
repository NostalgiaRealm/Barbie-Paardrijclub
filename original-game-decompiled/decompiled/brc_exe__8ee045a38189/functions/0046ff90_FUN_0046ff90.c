
/* ==== FUN_0046ff90 @ 0046ff90 ==== 
 * signature: undefined __fastcall FUN_0046ff90(int * param_1)
 * body: 0046ff90-0046ffdd
 */

void __fastcall FUN_0046ff90(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  
  (**(code **)(*param_1 + 0x94))(0);
  if (unaff_retaddr != (undefined4 *)0x0) {
    puVar1 = operator_new(0xc);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *unaff_retaddr;
      puVar1[1] = unaff_retaddr[1];
      puVar1[2] = unaff_retaddr[2];
      param_1[0x32] = (int)puVar1;
      return;
    }
    param_1[0x32] = 0;
  }
  return;
}


