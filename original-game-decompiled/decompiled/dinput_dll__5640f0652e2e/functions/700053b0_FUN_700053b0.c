
/* ==== FUN_700053b0 @ 700053b0 ==== 
 * signature: undefined4 __stdcall FUN_700053b0(int param_1, undefined4 * param_2)
 * body: 700053b0-700053ed
 */

undefined4 FUN_700053b0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((**(uint **)(param_1 + 0x14) & 2) != 0) {
    puVar1 = *(undefined4 **)(param_1 + 4);
    uVar2 = puVar1[1];
    uVar3 = puVar1[2];
    *param_2 = *puVar1;
    uVar4 = puVar1[3];
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    param_2[3] = uVar4;
    return 0;
  }
  return 0x8007001e;
}


