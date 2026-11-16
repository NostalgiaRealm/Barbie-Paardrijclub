
/* ==== FUN_00454110 @ 00454110 ==== 
 * signature: undefined __fastcall FUN_00454110(int * param_1)
 * body: 00454110-00454213
 */

void __fastcall FUN_00454110(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *local_4;
  
  piVar1 = (int *)*param_1;
  local_4 = (int *)piVar1[2];
  piVar3 = local_4;
  if (param_1[1] == 0) {
    while (local_4 = piVar3, piVar3 != piVar1) {
      FUN_00454220((int *)&local_4);
      FUN_00454d80(param_1,piVar3);
      piVar3 = local_4;
    }
  }
  else {
    iVar2 = piVar1[1];
    if (piVar1[1] != DAT_0080a3e0) {
      do {
        iVar5 = iVar2;
        FUN_004557e0(*(int *)(iVar5 + 0xc));
        *(int *)(iVar5 + 0xc) = DAT_0080a3dc;
        iVar2 = *(int *)(iVar5 + 8);
        DAT_0080a3dc = iVar5;
      } while (*(int *)(iVar5 + 8) != DAT_0080a3e0);
    }
    *(int *)(*param_1 + 8) = *param_1;
    *(int *)(*param_1 + 4) = DAT_0080a3e0;
    *(int *)(*param_1 + 0xc) = *param_1;
    param_1[1] = 0;
  }
  iVar2 = *param_1;
  *(int *)(iVar2 + 0xc) = DAT_0080a3dc;
  iVar5 = DAT_0080a3e0;
  DAT_0080a3d8 = DAT_0080a3d8 + -1;
  DAT_0080a3dc = iVar2;
  if (DAT_0080a3d8 == 0) {
    *(int *)(DAT_0080a3e0 + 0xc) = iVar2;
    DAT_0080a3e0 = 0;
    DAT_0080a3dc = iVar5;
    puVar4 = DAT_0080a3d4;
    while (puVar4 != (undefined4 *)0x0) {
      DAT_0080a3d4 = (undefined4 *)*puVar4;
      FUN_007dd9e0((LPVOID)puVar4[1]);
      FUN_007dd9e0(puVar4);
      puVar4 = DAT_0080a3d4;
    }
    DAT_0080a3dc = 0;
    DAT_0080a3d0 = 0;
    DAT_0080a3cc = 0;
    DAT_0080a3d4 = (undefined4 *)0x0;
  }
  return;
}


