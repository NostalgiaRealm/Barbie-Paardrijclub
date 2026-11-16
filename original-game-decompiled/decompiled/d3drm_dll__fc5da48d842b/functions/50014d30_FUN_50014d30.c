
/* ==== FUN_50014d30 @ 50014d30 ==== 
 * signature: undefined __cdecl FUN_50014d30(int param_1)
 * body: 50014d30-50014da8
 */

void __cdecl FUN_50014d30(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined1 *)(param_1 + 0xa8) = 0;
  iVar1 = *(int *)(param_1 + 0x94);
  FUN_50014c60(param_1);
  if (iVar1 == DAT_5004e660) {
    puVar2 = (undefined4 *)(param_1 + 0xac);
    puVar3 = (undefined4 *)(param_1 + 0xf0);
    for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  else {
    FUN_50011440((int *)(param_1 + 0xf0),(int *)(param_1 + 0xac),(int *)(iVar1 + 0xf0));
  }
  for (iVar1 = *(int *)(param_1 + 0xa0); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x98)) {
    FUN_50014d30(iVar1);
  }
  return;
}


