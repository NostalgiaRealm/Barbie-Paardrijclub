
/* ==== FUN_700554b0 @ 700554b0 ==== 
 * signature: undefined4 __cdecl FUN_700554b0(int param_1, int * param_2, SIZE_T * param_3, int param_4, int param_5, undefined4 * param_6, uint param_7)
 * body: 700554b0-70055560
 */

undefined4 __cdecl
FUN_700554b0(int param_1,int *param_2,SIZE_T *param_3,int param_4,int param_5,undefined4 *param_6,
            uint param_7)

{
  SIZE_T SVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  SVar1 = *(int *)(param_1 + 0x40) + 8 + param_7;
  *param_3 = SVar1;
  if ((*(uint *)(*(int *)(param_1 + 0x34) + 4) & 8) != 0) {
    *param_3 = SVar1 - 8;
  }
  iVar2 = FUN_70057b90(*param_3);
  *param_2 = iVar2;
  if (iVar2 == 0) {
    return 0x8007000e;
  }
  if ((*(uint *)(*(int *)(param_1 + 0x34) + 4) & 8) == 0) {
    puVar4 = (undefined4 *)(iVar2 + *(int *)(param_1 + 0x40));
    *puVar4 = *(undefined4 *)(param_4 + 8);
    puVar4[1] = *(undefined4 *)(param_5 + 8);
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x40) + 8 + *param_2);
    for (uVar3 = param_7 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = *param_6;
      param_6 = param_6 + 1;
      puVar4 = puVar4 + 1;
    }
    for (uVar3 = param_7 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)param_6;
      param_6 = (undefined4 *)((int)param_6 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    return 0;
  }
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0x40) + iVar2);
  for (uVar3 = param_7 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar4 = *param_6;
    param_6 = param_6 + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar3 = param_7 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar4 = *(undefined1 *)param_6;
    param_6 = (undefined4 *)((int)param_6 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  return 0;
}


