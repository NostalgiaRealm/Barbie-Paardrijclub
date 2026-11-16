
/* ==== FUN_50014920 @ 50014920 ==== 
 * signature: undefined __cdecl FUN_50014920(int param_1, int param_2)
 * body: 50014920-5001498a
 */

void __cdecl FUN_50014920(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_2 + 0x94) != DAT_5004e660) {
    FUN_50014990(*(int *)(param_2 + 0x94),param_1);
  }
  *(undefined1 *)(param_1 + 0xa8) = *(undefined1 *)(param_2 + 0xa8);
  puVar2 = (undefined4 *)(param_2 + 0xac);
  puVar3 = (undefined4 *)(param_1 + 0xac);
  for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = (undefined4 *)(param_2 + 0xf0);
  puVar3 = (undefined4 *)(param_1 + 0xf0);
  for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  (**(code **)(PTR_PTR_5004e668 + 0x24))(param_1,param_2);
  return;
}


