
/* ==== FUN_004538f0 @ 004538f0 ==== 
 * signature: undefined __fastcall FUN_004538f0(int * param_1)
 * body: 004538f0-004539f8
 */

void __fastcall FUN_004538f0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  iVar3 = *param_1;
  local_8 = *(int *)(iVar3 + 8);
  if (param_1[1] == 0) {
    while (local_8 != iVar3) {
      puVar2 = (undefined4 *)FUN_00455a20(&local_8,&local_4);
      FUN_00454590(param_1,(int *)*puVar2);
    }
  }
  else {
    iVar1 = *(int *)(iVar3 + 4);
    if (*(int *)(iVar3 + 4) != DAT_0080a3c4) {
      do {
        iVar3 = iVar1;
        FUN_00455420(*(int *)(iVar3 + 0xc));
        *(int *)(iVar3 + 0xc) = DAT_0080a3c0;
        iVar1 = *(int *)(iVar3 + 8);
        DAT_0080a3c0 = iVar3;
      } while (*(int *)(iVar3 + 8) != DAT_0080a3c4);
    }
    *(int *)(*param_1 + 8) = *param_1;
    *(int *)(*param_1 + 4) = DAT_0080a3c4;
    *(int *)(*param_1 + 0xc) = *param_1;
    param_1[1] = 0;
  }
  iVar3 = *param_1;
  *(int *)(iVar3 + 0xc) = DAT_0080a3c0;
  iVar1 = DAT_0080a3c4;
  DAT_0080a3c8 = DAT_0080a3c8 + -1;
  DAT_0080a3c0 = iVar3;
  if (DAT_0080a3c8 == 0) {
    *(int *)(DAT_0080a3c4 + 0xc) = iVar3;
    DAT_0080a3c4 = 0;
    DAT_0080a3c0 = iVar1;
    puVar2 = DAT_0080a3b4;
    while (puVar2 != (undefined4 *)0x0) {
      DAT_0080a3b4 = (undefined4 *)*puVar2;
      FUN_007dd9e0((LPVOID)puVar2[1]);
      FUN_007dd9e0(puVar2);
      puVar2 = DAT_0080a3b4;
    }
    DAT_0080a3c0 = 0;
    DAT_0080a3bc = 0;
    DAT_0080a3b8 = 0;
    DAT_0080a3b4 = (undefined4 *)0x0;
  }
  return;
}


