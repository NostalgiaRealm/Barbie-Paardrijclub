
/* ==== FUN_00415f30 @ 00415f30 ==== 
 * signature: undefined __register FUN_00415f30(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00415f30-00415ff3;00415ffb-00416000
 */

void FUN_00415f30(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  if (*(int *)(param_1 + 0xb4) != 0) {
    puStack_1c = (undefined1 *)0x415f57;
    piVar2 = (int *)FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
    pcStack_20 = thunk_FUN_004030e8;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    iVar5 = *(int *)(*(int *)(param_1 + 0xb4) + 8);
    puStack_1c = &stack0xfffffffc;
    FUN_0040bac0(piVar2,iVar5);
    if (-1 < iVar5 + -1) {
      iVar6 = 0;
      iVar4 = iVar5;
      do {
        iVar3 = FUN_0040b954(*(undefined4 **)(param_1 + 0xb4),iVar6);
        iVar1 = *(int *)(iVar3 + 200);
        if ((-1 < iVar1) && (iVar1 < iVar5)) {
          FUN_0040ba1c(piVar2,iVar1,iVar3);
        }
        iVar6 = iVar6 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (-1 < iVar5 + -1) {
      iVar4 = 0;
      do {
        iVar6 = FUN_0040b954(piVar2,iVar4);
        if (iVar6 != 0) {
          FUN_00418778(iVar6,(short)iVar4);
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    *in_FS_OFFSET = uStack_24;
    puStack_1c = (undefined1 *)0x415ffb;
    pcStack_20 = (code *)0x415ff3;
    TObject_Free(piVar2);
    return;
  }
  return;
}


