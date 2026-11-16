
/* ==== FUN_0047ad20 @ 0047ad20 ==== 
 * signature: undefined __fastcall FUN_0047ad20(int * param_1)
 * body: 0047ad20-0047ad64
 */

void __fastcall FUN_0047ad20(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  
  (**(code **)(*param_1 + 0x14))(0);
  if (unaff_retaddr != (undefined4 *)0x0) {
    puVar1 = operator_new(0xc);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *unaff_retaddr;
      puVar1[1] = unaff_retaddr[1];
      puVar1[2] = unaff_retaddr[2];
      param_1[4] = (int)puVar1;
      return;
    }
    param_1[4] = 0;
  }
  return;
}


