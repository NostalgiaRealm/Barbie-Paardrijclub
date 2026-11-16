
/* ==== FUN_70047510 @ 70047510 ==== 
 * signature: undefined __cdecl FUN_70047510(undefined4 * param_1, int param_2)
 * body: 70047510-7004757e
 */

void __cdecl FUN_70047510(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *param_1 = 0x50;
  param_1[1] = *(undefined4 *)(param_2 + 0x20);
  param_1[6] = *(undefined4 *)(param_2 + 4);
  param_1[7] = *(undefined4 *)(param_2 + 8);
  param_1[8] = *(undefined4 *)(param_2 + 0xc);
  param_1[9] = *(undefined4 *)(param_2 + 0x10);
  param_1[10] = *(undefined4 *)(param_2 + 0x18);
  param_1[0x10] = *(undefined4 *)(param_2 + 0x6c);
  param_1[0x11] = *(undefined4 *)(param_2 + 0x70);
  param_1[0x12] = *(undefined4 *)(param_2 + 0x74);
  param_1[0x13] = *(undefined4 *)(param_2 + 0x78);
  param_1[0xc] = param_2 + 0x24;
  param_1[0xd] = param_2 + 0x58;
  return;
}


