
/* ==== FUN_00412aaf @ 00412aaf ==== 
 * signature: undefined __register FUN_00412aaf(undefined4 param_1, UINT * param_2)
 * body: 00412aaf-00412ca8
 */

void FUN_00412aaf(undefined4 param_1,UINT *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  ULONG_PTR UVar4;
  UINT UVar5;
  int iVar6;
  int unaff_EBP;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  
  *(undefined4 *)(unaff_EBP + -4) = param_1;
  pcStack_20 = thunk_FUN_00402ef4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  UVar5 = *param_2;
  if (UVar5 == 0x53) {
    *(UINT *)(unaff_EBP + -0xc) = param_2[2];
    iVar6 = *(int *)(*(int *)(unaff_EBP + -4) + 8);
    if (-1 < iVar6 + -1) {
      iVar7 = 0;
      do {
        piVar3 = (int *)FUN_0040b954(*(undefined4 **)(unaff_EBP + -4),iVar7);
        iVar2 = (**(code **)(*piVar3 + 0x2c))();
        if (iVar2 == *(int *)(*(int *)(unaff_EBP + -0xc) + 0xc)) {
          iVar6 = FUN_0040b954(*(undefined4 **)(unaff_EBP + -4),iVar7);
          UVar4 = FUN_004126ec(iVar6);
          if (UVar4 == 0) {
            iVar6 = FUN_0040b954(*(undefined4 **)(unaff_EBP + -4),iVar7);
            UVar4 = FUN_004126ec(iVar6);
          }
          if (*(int *)(DAT_0047e628 + 0x40) != 0) {
            if ((*(byte *)(*(int *)(DAT_0047e628 + 0x40) + 0x110) & 8) == 0) {
              FUN_00424cac(DAT_0047e624,UVar4);
            }
            else {
              FUN_00424cb8(DAT_0047e624,8,UVar4);
            }
            *in_FS_OFFSET = uStack_24;
            FUN_00412cc0();
            return;
          }
          *in_FS_OFFSET = uStack_24;
          FUN_00412cc0();
          return;
        }
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  else if (UVar5 == 0x111) {
    iVar6 = *(int *)(*(int *)(unaff_EBP + -4) + 8);
    if (-1 < iVar6 + -1) {
      iVar7 = 0;
      do {
        iVar2 = FUN_0040b954(*(undefined4 **)(unaff_EBP + -4),iVar7);
        bVar1 = FUN_00412720(iVar2);
        if (bVar1) {
          *in_FS_OFFSET = uStack_24;
          FUN_00412cc0();
          return;
        }
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  else if (UVar5 == 0x117) {
    iVar6 = *(int *)(*(int *)(unaff_EBP + -4) + 8);
    if (-1 < iVar6 + -1) {
      iVar7 = 0;
      do {
        iVar2 = FUN_0040b954(*(undefined4 **)(unaff_EBP + -4),iVar7);
        bVar1 = FUN_0041273c(iVar2);
        if (bVar1) {
          *in_FS_OFFSET = uStack_24;
          FUN_00412cc0();
          return;
        }
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  else if (UVar5 == 0x11f) {
    *(undefined1 *)(unaff_EBP + -5) = 0;
    if ((*(byte *)((int)param_2 + 6) & 0x10) != 0) {
      *(undefined1 *)(unaff_EBP + -5) = 1;
    }
    iVar6 = *(int *)(*(int *)(unaff_EBP + -4) + 8);
    if (-1 < iVar6 + -1) {
      iVar7 = 0;
      do {
        iVar2 = FUN_0040b954(*(undefined4 **)(unaff_EBP + -4),iVar7);
        iVar2 = FUN_004126bc(iVar2);
        if (iVar2 != 0) {
          FUN_00424eb4(DAT_0047e624,*(uint **)(iVar2 + 0x38));
          *in_FS_OFFSET = uStack_24;
          FUN_00412cc0();
          return;
        }
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    FUN_00424eb4(DAT_0047e624,(uint *)0x0);
  }
  UVar5 = DefWindowProcA(*(HWND *)(*(int *)(unaff_EBP + -4) + 0x10),*param_2,param_2[1],param_2[2]);
  param_2[3] = UVar5;
  *in_FS_OFFSET = uStack_24;
  FUN_00412cc0();
  return;
}


