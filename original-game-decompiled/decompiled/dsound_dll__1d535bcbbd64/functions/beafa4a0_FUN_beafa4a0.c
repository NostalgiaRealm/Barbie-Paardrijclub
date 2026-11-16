
/* ==== FUN_beafa4a0 @ beafa4a0 ==== 
 * signature: undefined4 __stdcall FUN_beafa4a0(int param_1, undefined4 * param_2)
 * body: beafa4a0-beafa55a
 */

undefined4 FUN_beafa4a0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 == 0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return 0x887800aa;
  }
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x38);
    if (((iVar1 == 0) || (*(int *)(iVar1 + 0x18) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x40) + 0x20) & 0x4000) == 0)) {
      *param_2 = *(undefined4 *)(param_1 + 0x24);
    }
    else {
      uVar2 = FUN_beaf7f00();
    }
    FUN_beafaa40();
    return uVar2;
  }
  return 0x80070057;
}


