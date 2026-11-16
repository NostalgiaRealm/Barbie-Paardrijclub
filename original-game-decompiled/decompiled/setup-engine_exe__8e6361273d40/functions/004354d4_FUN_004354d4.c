
/* ==== FUN_004354d4 @ 004354d4 ==== 
 * signature: undefined1 __register FUN_004354d4(VARIANT * param_1, VARIANTARG * param_2, int param_3, int param_4)
 * body: 004354d4-00435509;00435572-00435890
 */

/* WARNING: Type propagation algorithm not settling */

undefined1 FUN_004354d4(VARIANT *param_1,VARIANTARG *param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  char cVar4;
  undefined1 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_00402ef4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  switch(*(undefined1 *)(param_4 + 0xc)) {
  default:
    *in_FS_OFFSET = uStack_20;
    return 0;
  case 1:
  case 2:
  case 0x12:
    puVar3 = &stack0xfffffffc;
    if (-1 < param_3 + -1) {
      do {
        *(undefined1 *)&param_1->n1 = *(undefined1 *)&param_2->n1;
        param_1 = (VARIANT *)((int)&param_1->n1 + 1);
        param_2 = (VARIANTARG *)((int)&param_2->n1 + 1);
        param_3 = param_3 + -1;
        puVar3 = &stack0xfffffffc;
      } while (param_3 != 0);
    }
    break;
  case 3:
  case 4:
    puVar3 = &stack0xfffffffc;
    if (-1 < param_3 + -1) {
      do {
        (param_1->n1).n2.vt = (param_2->n1).n2.vt;
        param_1 = (VARIANT *)((int)&param_1->n1 + 2);
        param_2 = (VARIANTARG *)((int)&param_2->n1 + 2);
        param_3 = param_3 + -1;
        puVar3 = &stack0xfffffffc;
      } while (param_3 != 0);
    }
    break;
  case 5:
  case 6:
  case 7:
  case 0xe:
  case 0x15:
  case 0x19:
    puVar3 = &stack0xfffffffc;
    if (-1 < param_3 + -1) {
      do {
        *(undefined4 *)&param_1->n1 = *(undefined4 *)&param_2->n1;
        param_1 = (VARIANT *)((int)&param_1->n1 + 4);
        param_2 = (VARIANTARG *)((int)&param_2->n1 + 4);
        param_3 = param_3 + -1;
        puVar3 = &stack0xfffffffc;
      } while (param_3 != 0);
    }
    break;
  case 8:
    puVar3 = &stack0xfffffffc;
    if (-1 < param_3 + -1) {
      do {
        *(undefined4 *)&param_1->n1 = *(undefined4 *)&param_2->n1;
        (param_1->n1).decVal.Hi32 = (param_2->n1).decVal.Hi32;
        param_1 = (VARIANT *)((int)&param_1->n1 + 8);
        param_2 = (VARIANTARG *)((int)&param_2->n1 + 8);
        param_3 = param_3 + -1;
        puVar3 = &stack0xfffffffc;
      } while (param_3 != 0);
    }
    break;
  case 9:
    puVar3 = &stack0xfffffffc;
    if (-1 < param_3 + -1) {
      do {
        *(undefined4 *)&param_1->n1 = *(undefined4 *)&param_2->n1;
        (param_1->n1).decVal.Hi32 = (param_2->n1).decVal.Hi32;
        *(undefined2 *)((int)&param_1->n1 + 8) = *(undefined2 *)((int)&param_2->n1 + 8);
        param_1 = (VARIANT *)((int)&param_1->n1 + 10);
        param_2 = (VARIANTARG *)((int)&param_2->n1 + 10);
        param_3 = param_3 + -1;
        puVar3 = &stack0xfffffffc;
      } while (param_3 != 0);
    }
    break;
  case 10:
    puVar3 = &stack0xfffffffc;
    puStack_18 = &stack0xfffffffc;
    if (-1 < param_3 + -1) {
      do {
        FUN_004034d4((int *)param_1,*(undefined4 **)&param_2->n1);
        param_1 = (VARIANT *)((int)&param_1->n1 + 4);
        param_2 = (VARIANTARG *)((int)&param_2->n1 + 4);
        param_3 = param_3 + -1;
        puVar3 = puStack_18;
      } while (param_3 != 0);
    }
    break;
  case 0xb:
    iVar1 = *(int *)(param_4 + 0x14);
    puVar3 = &stack0xfffffffc;
    puStack_18 = &stack0xfffffffc;
    if (-1 < param_3 + -1) {
      do {
        uVar7 = FUN_0043547c((int)param_1,(int)param_2,param_4);
        if ((char)uVar7 == '\0') {
          *in_FS_OFFSET = uStack_20;
          return 0;
        }
        param_1 = (VARIANT *)((int)&param_1->n1 + iVar1);
        param_2 = (VARIANTARG *)((int)&param_2->n1 + iVar1);
        param_3 = param_3 + -1;
        puVar3 = puStack_18;
      } while (param_3 != 0);
    }
    break;
  case 0xc:
    puVar3 = &stack0xfffffffc;
    if (-1 < param_3 + -1) {
      do {
        iVar1 = *(int *)&param_2->n1;
        *(int *)&param_1->n1 = iVar1;
        if (iVar1 != 0) {
          piVar6 = (int *)(*(int *)&param_1->n1 + -8);
          *piVar6 = *piVar6 + 1;
        }
        param_1 = (VARIANT *)((int)&param_1->n1 + 4);
        param_2 = (VARIANTARG *)((int)&param_2->n1 + 4);
        param_3 = param_3 + -1;
        puVar3 = &stack0xfffffffc;
      } while (param_3 != 0);
    }
    break;
  case 0xd:
    if ((*(int *)((int)&param_1->n1 + 8) == 0) && (*(int *)((int)&param_2->n1 + 8) == 0)) {
      puVar3 = &stack0xfffffffc;
      if (-1 < param_3 + -1) {
        do {
          *(undefined4 *)&param_1->n1 = *(undefined4 *)&param_2->n1;
          (param_1->n1).decVal.Hi32 = (param_2->n1).decVal.Hi32;
          *(undefined4 *)((int)&param_1->n1 + 8) = 0;
          param_1 = (VARIANT *)((int)&param_1->n1 + 0xc);
          param_2 = (VARIANTARG *)((int)&param_2->n1 + 0xc);
          param_3 = param_3 + -1;
          puVar3 = &stack0xfffffffc;
        } while (param_3 != 0);
      }
    }
    else {
      puVar3 = &stack0xfffffffc;
      if (-1 < param_3 + -1) {
        do {
          if (*(int *)((int)&param_1->n1 + 8) != 0) {
            FUN_00432ee4(*(int *)&param_1->n1,(param_1->n1).decVal.Hi32);
          }
          if (*(int *)&param_2->n1 == 0) {
            *(undefined4 *)&param_1->n1 = 0;
            (param_1->n1).decVal.Hi32 = 0;
            *(undefined4 *)((int)&param_1->n1 + 8) = 0;
          }
          else {
            piVar6 = (int *)((int)&param_2->n1 + 8);
            if (*piVar6 == 0) {
              *(int *)&param_1->n1 = *(int *)&param_2->n1;
              (param_1->n1).decVal.Hi32 = (param_2->n1).decVal.Hi32;
              *(int *)((int)&param_1->n1 + 8) = *piVar6;
            }
            else {
              puVar8 = FUN_00432ec8((param_2->n1).decVal.Hi32);
              *(undefined4 **)&param_1->n1 = puVar8;
              (param_1->n1).decVal.Hi32 = (param_2->n1).decVal.Hi32;
              *(undefined4 *)((int)&param_1->n1 + 8) = 1;
              cVar4 = FUN_004354d4(*(VARIANT **)&param_1->n1,*(VARIANTARG **)&param_2->n1,1,
                                   (param_1->n1).decVal.Hi32);
              if (cVar4 == '\0') {
                *in_FS_OFFSET = uStack_20;
                return 0;
              }
            }
          }
          param_1 = (VARIANT *)((int)&param_1->n1 + 0xc);
          param_2 = (VARIANTARG *)((int)&param_2->n1 + 0xc);
          param_3 = param_3 + -1;
          puVar3 = puStack_18;
        } while (param_3 != 0);
      }
    }
    break;
  case 0x10:
    puVar3 = &stack0xfffffffc;
    puStack_18 = &stack0xfffffffc;
    if (-1 < param_3 + -1) {
      do {
        thunk_FUN_00403e28(param_1,param_2);
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        param_3 = param_3 + -1;
        puVar3 = puStack_18;
      } while (param_3 != 0);
    }
    break;
  case 0x16:
    iVar1 = *(int *)(param_4 + 0x14);
    puVar3 = &stack0xfffffffc;
    puStack_18 = &stack0xfffffffc;
    if (-1 < param_3 + -1) {
      do {
        cVar4 = FUN_004354d4(param_1,param_2,*(int *)(param_4 + 0x1c),*(int *)(param_4 + 0x18));
        if (cVar4 == '\0') {
          *in_FS_OFFSET = uStack_20;
          return 0;
        }
        param_1 = (VARIANT *)((int)&param_1->n1 + iVar1);
        param_2 = (VARIANTARG *)((int)&param_2->n1 + iVar1);
        param_3 = param_3 + -1;
        puVar3 = puStack_18;
      } while (param_3 != 0);
    }
    break;
  case 0x17:
    uVar2 = *(uint *)(param_4 + 0x14);
    puVar3 = &stack0xfffffffc;
    puStack_18 = &stack0xfffffffc;
    if (-1 < param_3 + -1) {
      do {
        FUN_00402780((undefined4 *)param_2,(undefined4 *)param_1,uVar2);
        param_1 = (VARIANT *)((int)&param_1->n1 + uVar2);
        param_2 = (VARIANTARG *)((int)&param_2->n1 + uVar2);
        param_3 = param_3 + -1;
        puVar3 = puStack_18;
      } while (param_3 != 0);
    }
    break;
  case 0x18:
    puVar3 = &stack0xfffffffc;
    if (-1 < param_3 + -1) {
      do {
        *(undefined4 *)&param_1->n1 = *(undefined4 *)&param_2->n1;
        (param_1->n1).decVal.Hi32 = (param_2->n1).decVal.Hi32;
        param_1 = (VARIANT *)((int)&param_1->n1 + 8);
        param_2 = (VARIANTARG *)((int)&param_2->n1 + 8);
        param_3 = param_3 + -1;
        puVar3 = &stack0xfffffffc;
      } while (param_3 != 0);
    }
  }
  puStack_18 = puVar3;
  *in_FS_OFFSET = uStack_20;
  uVar5 = FUN_004358a4();
  return uVar5;
}


