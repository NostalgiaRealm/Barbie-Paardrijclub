
/* ==== FUN_beb041c0 @ beb041c0 ==== 
 * signature: undefined4 __stdcall FUN_beb041c0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: beb041c0-beb04231
 */

undefined4 FUN_beb041c0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if ((param_2 != (undefined4 *)0x0) && (param_3 != (undefined4 *)0x0)) {
    FUN_beafaa20();
    uVar1 = *(undefined4 *)(param_1 + 0x28);
    *param_2 = *(undefined4 *)(param_1 + 0x24);
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    uVar3 = *(undefined4 *)(param_1 + 0x2c);
    param_2[1] = uVar1;
    *param_3 = uVar2;
    uVar1 = *(undefined4 *)(param_1 + 0x38);
    param_2[2] = uVar3;
    param_3[1] = *(undefined4 *)(param_1 + 0x34);
    param_3[2] = uVar1;
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}


