
/* ==== FUN_004358f4 @ 004358f4 ==== 
 * signature: undefined __register FUN_004358f4(int * param_1, int param_2, int param_3)
 * body: 004358f4-00435ae6
 */

void FUN_004358f4(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  VARIANT *pVVar7;
  int iVar8;
  
  if (*(char *)(param_2 + 0xc) != '\f') {
    iVar2 = FUN_00409288(0x406710,CONCAT31((int3)((uint)param_2 >> 8),1),
                         (undefined4 *)(DelphiKnownData_00435ae8 + 8));
    FUN_004031a0(iVar2);
  }
  iVar3 = FUN_004358b0(*param_1,param_2);
  iVar2 = *(int *)(*(int *)(param_2 + 0x18) + 0x14);
  if ((iVar3 != 0) || (param_3 != 0)) {
    if ((iVar3 == 0) || (*(int *)(*param_1 + -8) != 1)) {
      if (param_3 == 0) {
        piVar4 = (int *)(*param_1 + -8);
        if (*piVar4 == 1) {
          FUN_00402668((int)piVar4);
        }
        else if (0 < *piVar4) {
          *piVar4 = *piVar4 + -1;
        }
        *param_1 = 0;
      }
      else {
        puVar5 = (undefined4 *)FUN_00402650(param_3 * iVar2 + 8);
        *puVar5 = 1;
        puVar5[1] = param_3;
        pVVar7 = (VARIANT *)(puVar5 + 2);
        if (iVar3 != 0) {
          if (param_3 < iVar3) {
            FUN_004354d4(pVVar7,(VARIANTARG *)*param_1,param_3,*(int *)(param_2 + 0x18));
          }
          else {
            FUN_004354d4(pVVar7,(VARIANTARG *)*param_1,iVar3,*(int *)(param_2 + 0x18));
          }
          cVar1 = *(char *)(param_2 + 0xc);
          if ((((byte)(cVar1 - 10U) < 4) || (cVar1 == '\x10')) || (cVar1 == '\x16')) {
            FUN_00432cf4((VARIANTARG *)*param_1,param_2);
          }
        }
        *param_1 = (int)pVVar7;
        if (iVar3 <= param_3 + -1) {
          iVar8 = ((param_3 + -1) - iVar3) + 1;
          do {
            FUN_00432b94((undefined4 *)(*param_1 + iVar2 * iVar3),*(int *)(param_2 + 0x18));
            iVar3 = iVar3 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
      }
    }
    else {
      if (param_3 <= iVar3 + -1) {
        iVar6 = ((iVar3 + -1) - param_3) + 1;
        iVar8 = param_3;
        do {
          cVar1 = *(char *)(*(int *)(param_2 + 0x18) + 0xc);
          if ((((byte)(cVar1 - 10U) < 4) || (cVar1 == '\x10')) || (cVar1 == '\x16')) {
            FUN_00432cf4((VARIANTARG *)(*param_1 + iVar2 * iVar8),*(int *)(param_2 + 0x18));
          }
          iVar8 = iVar8 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      *param_1 = *param_1 + -8;
      if (param_3 < 1) {
        FUN_00402668(*param_1);
        *param_1 = 0;
      }
      else {
        FUN_00402680(param_1,param_3 * iVar2 + 8);
        *param_1 = *param_1 + 4;
        *(int *)*param_1 = param_3;
        *param_1 = *param_1 + 4;
        if (iVar3 <= param_3 + -1) {
          iVar8 = ((param_3 + -1) - iVar3) + 1;
          do {
            FUN_00432b94((undefined4 *)(*param_1 + iVar2 * iVar3),*(int *)(param_2 + 0x18));
            iVar3 = iVar3 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
      }
    }
  }
  return;
}


