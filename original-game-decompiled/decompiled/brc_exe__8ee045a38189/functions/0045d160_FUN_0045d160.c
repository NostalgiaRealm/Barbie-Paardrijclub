
/* ==== FUN_0045d160 @ 0045d160 ==== 
 * signature: undefined __fastcall FUN_0045d160(int param_1)
 * body: 0045d160-0045d1c2
 */

void __fastcall FUN_0045d160(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x54);
  if (uVar1 == 0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0x14;
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x38);
  if (uVar2 == 0x10) {
    uVar1 = *(uint *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(uint *)(param_1 + 0x34) = uVar1 >> 4;
    *(undefined4 *)(param_1 + 0x38) = 0;
    return;
  }
  if ((499 < uVar1) && (uVar2 != 0)) {
    uVar1 = *(uint *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(uint *)(param_1 + 0x34) = uVar1 / uVar2;
    return;
  }
  *(uint *)(param_1 + 0x38) = uVar2 + 1;
  *(uint *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + uVar1;
  return;
}


