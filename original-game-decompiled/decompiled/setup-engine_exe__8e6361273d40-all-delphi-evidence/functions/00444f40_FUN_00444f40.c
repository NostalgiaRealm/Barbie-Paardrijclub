
/* ==== FUN_00444f40 @ 00444f40 ==== 
 * signature: undefined __register FUN_00444f40(int param_1, int param_2)
 * body: 00444f40-00444fdf
 */

void FUN_00444f40(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  if (param_2 < *(int *)(param_1 + 0x1c)) {
    iVar1 = FUN_00409288(0x406710,CONCAT31((int3)((uint)param_2 >> 8),1),
                         (undefined4 *)(DelphiKnownData_00444fe0 + 8));
    FUN_004031a0(iVar1);
  }
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_00402668(*(int *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  puVar2 = (undefined4 *)FUN_00402650(param_2);
  if (*(undefined4 **)(param_1 + 0x14) != (undefined4 *)0x0) {
    uVar4 = *(uint *)(param_1 + 0x1c);
    if ((int)*(uint *)(param_1 + 0x18) < (int)*(uint *)(param_1 + 0x1c)) {
      uVar4 = *(uint *)(param_1 + 0x18);
    }
    FUN_00402780(*(undefined4 **)(param_1 + 0x14),puVar2,uVar4);
    iVar1 = *(int *)(param_1 + 0x14);
    iVar3 = *(int *)(param_1 + 0xc) + -1;
    if (-1 < iVar3) {
      do {
        *(int *)(*(int *)(param_1 + 4) + iVar3 * 4) =
             (int)puVar2 + (*(int *)(*(int *)(param_1 + 4) + iVar3 * 4) - iVar1);
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    FUN_00402668(*(int *)(param_1 + 0x14));
  }
  *(undefined4 **)(param_1 + 0x14) = puVar2;
  *(int *)(param_1 + 0x18) = param_2;
  return;
}


