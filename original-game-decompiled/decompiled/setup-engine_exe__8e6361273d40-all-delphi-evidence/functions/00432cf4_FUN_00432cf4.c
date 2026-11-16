
/* ==== FUN_00432cf4 @ 00432cf4 ==== 
 * signature: undefined __register FUN_00432cf4(VARIANTARG * param_1, int param_2)
 * body: 00432cf4-00432d21;00432d4b-00432d7d
 */

void FUN_00432cf4(VARIANTARG *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  VARIANTARG *local_18;
  uint local_10;
  
  puStack_28 = &stack0xfffffffc;
  switch(*(undefined1 *)(param_2 + 0xc)) {
  case 10:
    puStack_28 = (undefined1 *)0x432d52;
    FUN_00403484((int *)param_1);
    break;
  case 0xb:
    iVar3 = *(int *)(*(int *)(param_2 + 0x18) + 0xc);
    if (-1 < iVar3 + -1) {
      local_10 = 0;
      do {
        puStack_28 = (undefined1 *)0x432e6f;
        iVar4 = FUN_00431250(*(int *)(param_2 + 0x18),local_10);
        if (((byte)(*(char *)(iVar4 + 0xc) - 10U) < 3) || (*(char *)(iVar4 + 0xc) == '\x16')) {
          puStack_28 = (undefined1 *)0x432e87;
          FUN_00432cf4(param_1,iVar4);
        }
        param_1 = (VARIANTARG *)((int)&param_1->n1 + *(int *)(iVar4 + 0x14));
        local_10 = local_10 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    break;
  case 0xc:
    local_18 = *(VARIANTARG **)&param_1->n1;
    if (((local_18 != (VARIANTARG *)0x0) &&
        (piVar1 = (int *)((int)&local_18[-1].n1 + 8), -1 < *piVar1)) &&
       (*piVar1 = *piVar1 + -1, *piVar1 == 0)) {
      iVar3 = *(int *)(param_2 + 0x18);
      iVar4 = *(int *)(iVar3 + 0x14);
      iVar2 = *(int *)((int)&local_18[-1].n1 + 0xc);
      if ((((byte)(*(char *)(iVar3 + 0xc) - 10U) < 4) || (*(char *)(iVar3 + 0xc) == '\x16')) &&
         (-1 < iVar2 + -1)) {
        do {
          puStack_28 = (undefined1 *)0x432e25;
          FUN_00432cf4(local_18,iVar3);
          local_18 = (VARIANTARG *)((int)&local_18->n1 + iVar4);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      puStack_28 = (undefined1 *)0x432e45;
      FUN_00402668(*(int *)&param_1->n1 + -8);
      *(undefined4 *)&param_1->n1 = 0;
    }
    break;
  case 0xd:
    if (*(int *)((int)&param_1->n1 + 8) != 0) {
      puStack_28 = (undefined1 *)0x432da9;
      FUN_00432ee4(*(int *)&param_1->n1,(param_1->n1).decVal.Hi32);
      *(undefined4 *)&param_1->n1 = 0;
    }
    break;
  case 0x10:
    pcStack_2c = thunk_FUN_00402ef4;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    FUN_00403bcc(param_1,(char *)(DelphiKnownData_00401068 + 0x1c));
    *in_FS_OFFSET = uStack_30;
    break;
  case 0x16:
    iVar3 = *(int *)(param_2 + 0x18);
    if ((((byte)(*(char *)(iVar3 + 0xc) - 10U) < 3) || (*(char *)(iVar3 + 0xc) == '\x16')) &&
       (iVar4 = *(int *)(param_2 + 0x1c), -1 < iVar4 + -1)) {
      do {
        puStack_28 = (undefined1 *)0x432eba;
        FUN_00432cf4(param_1,iVar3);
        param_1 = (VARIANTARG *)((int)&param_1->n1 + *(int *)(iVar3 + 0x14));
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return;
}


