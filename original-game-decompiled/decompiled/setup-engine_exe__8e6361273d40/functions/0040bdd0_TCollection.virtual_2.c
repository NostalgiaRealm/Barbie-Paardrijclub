
/* ==== TCollection.virtual_2 @ 0040bdd0 ==== 
 * signature: undefined __register TCollection.virtual_2(int * param_1, int * param_2)
 * body: 0040bdd0-0040be4c;0040be54-0040be63
 * note: Independently verified entry; input bytes unchanged. Evidence: TCollection.virtual_2
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCollection.virtual_2 */

void TCollection_virtual_2(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x40bde8;
  uVar1 = FUN_00402c24(param_2,0x40aacc);
  if ((char)uVar1 != '\0') {
    puStack_18 = (undefined1 *)0x40bdf4;
    FUN_0040be64((int)param_1);
    pcStack_1c = thunk_FUN_004030e8;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_0040be78(param_1);
    iVar2 = FUN_0040beec((int)param_2);
    if (-1 < iVar2 + -1) {
      iVar4 = 0;
      do {
        uVar1 = FUN_0040bef4((int)param_2,iVar4);
        piVar3 = (int *)FUN_0040bdc4((int)param_1);
        (**(code **)(*piVar3 + 8))(piVar3,uVar1);
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x40be5e;
    pcStack_1c = (code *)0x40be4c;
    FUN_0040bee0(param_1);
    return;
  }
  puStack_18 = (undefined1 *)0x40be5e;
  TPersistent_virtual_2(param_1,param_2);
  return;
}


