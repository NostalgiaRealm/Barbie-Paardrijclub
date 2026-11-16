
/* ==== FUN_7004d4f6 @ 7004d4f6 ==== 
 * signature: undefined4 __fastcall FUN_7004d4f6(int param_1)
 * body: 7004d4f6-7004d766
 */

undefined4 __fastcall FUN_7004d4f6(int param_1)

{
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int unaff_EBP;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  *(int *)(unaff_EBP + -4) = param_1;
  if (*(int *)(unaff_EBP + 8) == param_1) {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 4);
  }
  if (((*(int *)(unaff_EBP + -0x1c) == 0) ||
      (BVar3 = IsBadWritePtr(*(LPVOID *)(unaff_EBP + -0x1c),0xe4), BVar3 != 0)) ||
     (**(int **)(unaff_EBP + -0x1c) != 0xe4)) {
    *(undefined4 *)(unaff_EBP + -0x20) = 0x88770082;
  }
  else {
    *(uint *)(unaff_EBP + -0x20) =
         (*(int *)(*(int *)(unaff_EBP + -0x1c) + 0xc) << 0x19) >> 0x1f & 0x88770140;
  }
  if (*(int *)(unaff_EBP + -0x20) < 0) {
    uVar4 = *(undefined4 *)(unaff_EBP + -0x20);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_7004d77c;
  }
  if ((*(int *)(unaff_EBP + 0x10) == 0) ||
     (BVar3 = IsBadWritePtr(*(LPVOID *)(unaff_EBP + 0x10),4), BVar3 != 0)) {
    uVar4 = 0x80070057;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_7004d77c;
  }
  if ((*(int *)(unaff_EBP + 0xc) == 0) ||
     (BVar3 = IsBadWritePtr(*(LPVOID *)(unaff_EBP + 0xc),4), BVar3 != 0)) {
    uVar4 = 0x80070057;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_7004d77c;
  }
  if ((*(uint *)(unaff_EBP + 0x14) & 0xfffffff0) != 0) {
    uVar4 = 0x88770078;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_7004d77c;
  }
  if ((*(int *)(unaff_EBP + 0x1c) == 0) ||
     (BVar3 = IsBadWritePtr(*(LPVOID *)(unaff_EBP + 0x1c),4), BVar3 != 0)) {
    uVar4 = 0x80070057;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_7004d77c;
  }
  if (*(int *)(unaff_EBP + 0x18) == 0) {
    **(undefined4 **)(unaff_EBP + 0x1c) = 0;
  }
  BVar3 = IsBadWritePtr(*(LPVOID *)(unaff_EBP + 0x18),**(UINT_PTR **)(unaff_EBP + 0x1c));
  if (BVar3 != 0) {
    uVar4 = 0x80070057;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_7004d77c;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  puVar7 = *(undefined4 **)(*(int *)(unaff_EBP + -0x1c) + 0x38);
  if ((*(uint *)(unaff_EBP + 0x14) & 6) == 0) {
LAB_7004d67b:
    if (puVar7 != (undefined4 *)0x0) {
      if ((*(int *)(unaff_EBP + 0x20) == 2) && (puVar7[2] == 0)) {
        uVar5 = FUN_7004d4b0(puVar7);
      }
      else {
        uVar5 = puVar7[1];
      }
      if (**(uint **)(unaff_EBP + 0x1c) < uVar5) {
        **(uint **)(unaff_EBP + 0x1c) = uVar5;
        uVar4 = 0x8877001e;
      }
      else {
        uVar5 = puVar7[1];
        puVar8 = (undefined4 *)*puVar7;
        puVar9 = *(undefined4 **)(unaff_EBP + 0x18);
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
        puVar8 = *(undefined4 **)(unaff_EBP + 0x10);
        **(undefined4 **)(unaff_EBP + 0x1c) = puVar7[1];
        piVar1 = *(int **)(unaff_EBP + 0xc);
        *puVar8 = puVar7[3];
        iVar2 = puVar7[2];
        *piVar1 = iVar2;
        if (iVar2 == 0) {
          FUN_7004d300(*(uint **)(unaff_EBP + 0x18));
        }
        if ((*(uint *)(unaff_EBP + 0x14) & 8) == 0) {
          if (*(int *)(unaff_EBP + -0x24) == 0) {
            *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 0x38) = puVar7[4];
          }
          else {
            *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x10) = puVar7[4];
          }
          if ((LPVOID)*puVar7 != (LPVOID)0x0) {
            FUN_70057c00((LPVOID)*puVar7);
          }
          FUN_70057c00(puVar7);
          piVar1 = (int *)(*(int *)(unaff_EBP + -0x1c) + 0x3c);
          *piVar1 = *piVar1 + -1;
        }
        uVar4 = *(undefined4 *)(unaff_EBP + -0x20);
      }
      goto LAB_7004d77c;
    }
  }
  else if (puVar7 != (undefined4 *)0x0) {
    uVar5 = *(uint *)(unaff_EBP + 0x14) & 2;
    do {
      if (uVar5 == 0) {
LAB_7004d660:
        if (((*(uint *)(unaff_EBP + 0x14) & 4) != 0) && (puVar7[2] == **(int **)(unaff_EBP + 0xc)))
        break;
      }
      else if ((*(uint *)(unaff_EBP + 0x14) & 4) == 0) {
        if (uVar5 == 0) goto LAB_7004d660;
        if (puVar7[3] == **(int **)(unaff_EBP + 0x10)) break;
      }
      else if ((puVar7[3] == **(int **)(unaff_EBP + 0x10)) &&
              (puVar7[2] == **(int **)(unaff_EBP + 0xc))) break;
      *(undefined4 **)(unaff_EBP + -0x24) = puVar7;
      puVar7 = (undefined4 *)puVar7[4];
    } while (puVar7 != (undefined4 *)0x0);
    goto LAB_7004d67b;
  }
  uVar4 = 0x887700be;
LAB_7004d77c:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar4;
}


