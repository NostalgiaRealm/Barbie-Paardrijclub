
/* ==== FUN_50014010 @ 50014010 ==== 
 * signature: undefined4 __cdecl FUN_50014010(int param_1)
 * body: 50014010-50014054
 */

undefined4 __cdecl FUN_50014010(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  *(undefined2 *)(param_1 + 10) = 1;
  iVar3 = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x20);
  if (0 < *(int *)(param_1 + 0x1c)) {
    do {
      iVar3 = iVar3 + 1;
      (*(code *)*puVar2)(param_1,puVar2[1]);
      puVar2 = puVar2 + 2;
    } while (iVar3 < *(int *)(param_1 + 0x1c));
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 0x18) + 0x1c))(param_1);
  return uVar1;
}


