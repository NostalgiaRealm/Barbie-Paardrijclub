
/* ==== FUN_2000d2a0 @ 2000d2a0 ==== 
 * signature: uint __stdcall FUN_2000d2a0(int param_1)
 * body: 2000d2a0-2000d2f2
 */

uint FUN_2000d2a0(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = *(uint *)(param_1 + 0x30);
  if (uVar1 == 0xfffffffe) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0x2c);
  if (uVar1 == 0xffffffff) {
    *(uint *)(param_1 + 0x30) = uVar2;
    return 1;
  }
  if (uVar2 == uVar1) {
    return 0xffffffff;
  }
  *(uint *)(param_1 + 0x30) = uVar2;
  return uVar2 ^ 1;
}


