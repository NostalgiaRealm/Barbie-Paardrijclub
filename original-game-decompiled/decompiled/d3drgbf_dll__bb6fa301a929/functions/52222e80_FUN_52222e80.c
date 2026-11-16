
/* ==== FUN_52222e80 @ 52222e80 ==== 
 * signature: undefined __cdecl FUN_52222e80(int param_1, int param_2, int param_3)
 * body: 52222e80-52222f21
 */

void __cdecl FUN_52222e80(int param_1,int param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  float local_40 [16];
  
  uVar5 = 0;
  iVar1 = **(int **)(param_1 + 0x1c);
  if (*(short *)(param_2 + 2) != 0) {
    puVar6 = (ushort *)(param_3 + 4);
    do {
      pfVar2 = (float *)FUN_52229d30(*(int *)(iVar1 + 0x1e8),(uint)*puVar6);
      pfVar3 = (float *)FUN_52229d30(*(int *)(iVar1 + 0x1e8),(uint)puVar6[2]);
      if (pfVar2 == (float *)0x0) {
        return;
      }
      if (pfVar3 == (float *)0x0) {
        return;
      }
      FUN_52222f30(local_40,pfVar2,pfVar3);
      iVar4 = (**(code **)(*(int *)(param_1 + 8) + 0x34))
                        (*(undefined4 *)(*(int *)(param_1 + 8) + 0x38),6,
                         *(undefined4 *)(puVar6 + -2),local_40);
      if (iVar4 != 0) {
        return;
      }
      puVar6 = puVar6 + 6;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(param_2 + 2));
  }
  return;
}


