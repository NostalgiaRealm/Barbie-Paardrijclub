
/* ==== FUN_00412aac @ 00412aac ==== 
 * signature: undefined __register FUN_00412aac(undefined4 * param_1, UINT * param_2)
 * body: 00412aac-00412aae
 */

void FUN_00412aac(undefined4 *param_1,UINT *param_2)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  ULONG_PTR UVar5;
  UINT UVar6;
  int iVar7;
  int iVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = &stack0xfffffffc;
  pcStack_24 = thunk_FUN_00402ef4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  UVar6 = *param_2;
  if (UVar6 == 0x53) {
    UVar6 = param_2[2];
    iVar7 = param_1[2];
    puVar1 = &stack0xfffffffc;
    if (-1 < iVar7 + -1) {
      iVar8 = 0;
      puStack_20 = &stack0xfffffffc;
      do {
        piVar4 = (int *)FUN_0040b954(param_1,iVar8);
        iVar3 = (**(code **)(*piVar4 + 0x2c))();
        if (iVar3 == *(int *)(UVar6 + 0xc)) {
          iVar7 = FUN_0040b954(param_1,iVar8);
          UVar5 = FUN_004126ec(iVar7);
          if (UVar5 == 0) {
            iVar7 = FUN_0040b954(param_1,iVar8);
            UVar5 = FUN_004126ec(iVar7);
          }
          if (*(int *)(DAT_0047e628 + 0x40) == 0) {
            *in_FS_OFFSET = uStack_28;
            FUN_00412cc0();
            return;
          }
          if ((*(byte *)(*(int *)(DAT_0047e628 + 0x40) + 0x110) & 8) == 0) {
            FUN_00424cac(DAT_0047e624,UVar5);
          }
          else {
            FUN_00424cb8(DAT_0047e624,8,UVar5);
          }
          *in_FS_OFFSET = uStack_28;
          FUN_00412cc0();
          return;
        }
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + -1;
        puVar1 = puStack_20;
      } while (iVar7 != 0);
    }
  }
  else if (UVar6 == 0x111) {
    iVar7 = param_1[2];
    puVar1 = &stack0xfffffffc;
    if (-1 < iVar7 + -1) {
      iVar8 = 0;
      puStack_20 = &stack0xfffffffc;
      do {
        iVar3 = FUN_0040b954(param_1,iVar8);
        bVar2 = FUN_00412720(iVar3);
        if (bVar2) {
          *in_FS_OFFSET = uStack_28;
          FUN_00412cc0();
          return;
        }
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + -1;
        puVar1 = puStack_20;
      } while (iVar7 != 0);
    }
  }
  else if (UVar6 == 0x117) {
    iVar7 = param_1[2];
    puVar1 = &stack0xfffffffc;
    if (-1 < iVar7 + -1) {
      iVar8 = 0;
      puStack_20 = &stack0xfffffffc;
      do {
        iVar3 = FUN_0040b954(param_1,iVar8);
        bVar2 = FUN_0041273c(iVar3);
        if (bVar2) {
          *in_FS_OFFSET = uStack_28;
          FUN_00412cc0();
          return;
        }
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + -1;
        puVar1 = puStack_20;
      } while (iVar7 != 0);
    }
  }
  else {
    puVar1 = &stack0xfffffffc;
    if (UVar6 == 0x11f) {
      iVar7 = param_1[2];
      if (-1 < iVar7 + -1) {
        iVar8 = 0;
        puStack_20 = &stack0xfffffffc;
        do {
          iVar3 = FUN_0040b954(param_1,iVar8);
          iVar3 = FUN_004126bc(iVar3);
          if (iVar3 != 0) {
            FUN_00424eb4(DAT_0047e624,*(uint **)(iVar3 + 0x38));
            *in_FS_OFFSET = uStack_28;
            FUN_00412cc0();
            return;
          }
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      FUN_00424eb4(DAT_0047e624,(uint *)0x0);
      puVar1 = puStack_20;
    }
  }
  puStack_20 = puVar1;
  UVar6 = DefWindowProcA((HWND)param_1[4],*param_2,param_2[1],param_2[2]);
  param_2[3] = UVar6;
  *in_FS_OFFSET = uStack_28;
  FUN_00412cc0();
  return;
}


