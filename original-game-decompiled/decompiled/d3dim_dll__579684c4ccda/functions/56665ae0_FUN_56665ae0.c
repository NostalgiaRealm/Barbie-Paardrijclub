
/* ==== FUN_56665ae0 @ 56665ae0 ==== 
 * signature: undefined __cdecl FUN_56665ae0(int param_1, int param_2)
 * body: 56665ae0-56665b4b
 */

void __cdecl FUN_56665ae0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_94 [37];
  
  iVar2 = *(int *)(param_1 + 0x44);
  if (iVar2 < param_2) {
    *(int *)(param_1 + 0x44) = param_2;
    return;
  }
  puVar3 = local_94;
  for (iVar1 = 0x25; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  if (param_2 < iVar2) {
    do {
      iVar2 = param_2 + 1;
      (**(code **)(*(int *)(param_1 + 0x54c) + 0x84))
                (*(undefined4 *)(*(int *)(param_1 + 0x54c) + 0x88),0x10,param_2,local_94);
      param_2 = iVar2;
    } while (iVar2 < *(int *)(param_1 + 0x44));
  }
  return;
}


