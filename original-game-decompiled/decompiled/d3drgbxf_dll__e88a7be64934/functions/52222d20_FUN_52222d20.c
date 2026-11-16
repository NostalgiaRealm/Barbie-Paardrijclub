
/* ==== FUN_52222d20 @ 52222d20 ==== 
 * signature: undefined __cdecl FUN_52222d20(int param_1, int param_2, int param_3)
 * body: 52222d20-52222d88
 */

void __cdecl FUN_52222d20(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  
  uVar3 = 0;
  iVar1 = **(int **)(param_1 + 0x1c);
  if (*(short *)(param_2 + 2) != 0) {
    puVar4 = (ushort *)(param_3 + 4);
    do {
      iVar2 = FUN_52229f60(*(int *)(iVar1 + 0x1e8),(uint)*puVar4);
      if (iVar2 == 0) {
        return;
      }
      iVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x34))
                        (*(undefined4 *)(*(int *)(param_1 + 8) + 0x38),6,
                         *(undefined4 *)(puVar4 + -2),iVar2);
      if (iVar2 != 0) {
        return;
      }
      puVar4 = puVar4 + 4;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_2 + 2));
  }
  return;
}


