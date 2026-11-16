
/* ==== FUN_004425f0 @ 004425f0 ==== 
 * signature: undefined __fastcall FUN_004425f0(int param_1)
 * body: 004425f0-004426b8
 */

void __fastcall FUN_004425f0(int param_1)

{
  int iVar1;
  
  *(undefined2 *)(param_1 + 0x748) = 0;
  if (*(undefined4 **)(param_1 + 0x764) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x764))(1);
    *(undefined4 *)(param_1 + 0x764) = 0;
    *(undefined4 *)(param_1 + 0x754) = 0;
    if (*(undefined4 **)(param_1 + 0x740) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x740))(1);
    }
    *(undefined4 *)(param_1 + 0x740) = 0;
    *(undefined4 *)(param_1 + 0x730) = 0;
    FUN_00446c80((int *)s_m4_sparkle_00804ecc);
  }
  iVar1 = FUN_00446bf0(s_m4_cottage_00804ec0);
  if (iVar1 != 0) {
    FUN_00446c80((int *)s_m4_cottage_00804ec0);
    if (*(undefined4 **)(param_1 + 0x6d4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x6d4))(1);
    }
    *(undefined4 *)(param_1 + 0x6d4) = 0;
    FUN_00446c80((int *)s_cottageGrass_00804d20);
    FUN_00446c80((int *)s_windMill_00804eb4);
    if (*(undefined4 **)(param_1 + 0x744) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x744))(1);
    }
    *(undefined4 *)(param_1 + 0x744) = 0;
    FUN_00446c80((int *)s_windMillOverlay_00804ea4);
    *(undefined4 *)(param_1 + 0x73c) = 0;
  }
  return;
}


