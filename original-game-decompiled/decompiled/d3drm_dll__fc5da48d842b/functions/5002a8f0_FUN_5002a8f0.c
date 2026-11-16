
/* ==== FUN_5002a8f0 @ 5002a8f0 ==== 
 * signature: undefined __cdecl FUN_5002a8f0(undefined4 * param_1)
 * body: 5002a8f0-5002a951
 */

void __cdecl FUN_5002a8f0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1[0xb] + 8) - param_1[5] != 1) {
    param_1[5] = param_1[5] + 1;
  }
  iVar1 = param_1[0xb] + param_1[5] * 4;
  param_1[4] = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  uVar2 = *(undefined4 *)(iVar1 + 0x4b8);
  param_1[6] = uVar2;
  param_1[7] = *(undefined4 *)(iVar1 + 0x4e8);
  param_1[8] = *(undefined4 *)(iVar1 + 0x518);
  param_1[9] = *(undefined4 *)(iVar1 + 0x548);
  param_1[10] = *(undefined4 *)(iVar1 + 0x488);
  *param_1 = uVar2;
  param_1[2] = uVar2;
  return;
}


