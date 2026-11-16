
/* ==== FUN_00404f00 @ 00404f00 ==== 
 * signature: undefined __fastcall FUN_00404f00(int param_1)
 * body: 00404f00-00405174
 */

void __fastcall FUN_00404f00(int param_1)

{
  void *this;
  int iVar1;
  BOOL BVar2;
  int iVar3;
  DWORD DVar4;
  HANDLE pvVar5;
  int iVar6;
  int iVar7;
  int unaff_ESI;
  int *unaff_EDI;
  int *piVar8;
  int *piVar9;
  tagPOINT local_28;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar7 = *(int *)(param_1 + 0xc);
  if (iVar7 != 0) {
    iVar1 = *(int *)(iVar7 + 0x14) / 2;
    iVar7 = *(int *)(iVar7 + 0x10) / 2;
    BVar2 = GetCursorPos(&local_28);
    if ((((BVar2 != 0) && (iVar3 = *(int *)(param_1 + 0x38), iVar3 <= local_28.x)) &&
        (iVar6 = *(int *)(param_1 + 0x3c), iVar6 <= local_28.y)) &&
       ((local_28.x < *(int *)(param_1 + 0x18) + iVar3 &&
        (local_28.y < *(int *)(param_1 + 0x1c) + iVar6)))) {
      this = *(void **)(param_1 + 0xc);
      local_20 = 0;
      local_1c = 0;
      local_18 = *(int *)((int)this + 0x10);
      local_14 = *(int *)((int)this + 0x14);
      iVar3 = local_28.x - iVar3;
      iVar6 = local_28.y - iVar6;
      if (iVar3 < iVar7) {
        local_20 = iVar7 - iVar3;
      }
      else {
        iVar7 = *(int *)(param_1 + 0x18) - local_18;
        if (iVar7 < iVar3) {
          local_18 = local_18 + (iVar7 - iVar3);
        }
      }
      if (iVar6 < iVar1) {
        local_1c = iVar1 - iVar6;
      }
      else {
        iVar7 = *(int *)(param_1 + 0x1c) - local_14;
        if (iVar7 < iVar6) {
          local_14 = local_14 + (iVar7 - iVar6);
        }
      }
      piVar8 = *(int **)(param_1 + 0x68);
      if (*(char *)((int)this + 0x28) == '\0') {
        local_4 = *(int *)((int)this + 0x14);
        local_8 = *(int *)((int)this + 0x10);
        local_10 = 0;
        local_c = 0;
        if (*(int *)((int)this + 0x38) == 0) {
          FUN_00403db0(this);
        }
        DVar4 = GetTickCount();
        if (*(uint *)((int)this + 0x24) < DVar4 - *(int *)((int)this + 0x20)) {
          iVar7 = *(int *)((int)this + 0x1c) + 1;
          *(DWORD *)((int)this + 0x20) = DVar4;
          *(int *)((int)this + 0x1c) = iVar7;
          if (*(int *)((int)this + 0x2c) <= iVar7) {
            *(undefined4 *)((int)this + 0x1c) = 0;
          }
        }
        if (&stack0x00000000 != (undefined1 *)0x20) {
          local_10 = local_20;
          local_c = local_1c;
          local_8 = local_18;
          local_4 = local_14;
        }
        piVar9 = &local_10;
        iVar7 = (**(code **)(*piVar8 + 0x1c))
                          (piVar8,local_28.x,local_28.y,
                           *(undefined4 *)
                            (*(int *)((int)this + 0x38) +
                            (*(int *)((int)this + 0x1c) % *(int *)((int)this + 0x2c)) * 4),piVar9,1)
        ;
        iVar1 = local_28.y;
        while (iVar7 != 0) {
          if (iVar7 == -0x7789fe3e) {
            *(undefined1 *)((int)this + 0x28) = 1;
            pvVar5 = FUN_00403c60(this,(LPVOID)0x0);
            if (pvVar5 == (HANDLE)0x0) {
LAB_00405169:
              *(undefined1 *)((int)this + 0x28) = 0;
              return;
            }
            iVar1 = 0;
            iVar7 = 0;
            if (0 < *(int *)((int)this + 0x34)) {
              do {
                iVar3 = 0;
                if (0 < *(int *)((int)this + 0x30)) {
                  do {
                    piVar8 = *(int **)(*(int *)((int)this + 0x38) + iVar1 * 4);
                    iVar6 = (**(code **)(*piVar8 + 0x6c))(piVar8);
                    if ((iVar6 == 0) &&
                       (iVar6 = FUN_004011c0(*(HDC *)(*(int *)((int)this + 0x38) + iVar1 * 4),pvVar5
                                             ,*(int *)((int)this + 0x10) * iVar3,
                                             *(int *)((int)this + 0x14) * iVar7,
                                             *(int *)((int)this + 0x10)), iVar6 != 0))
                    goto LAB_00405169;
                    iVar3 = iVar3 + 1;
                    iVar1 = iVar1 + 1;
                  } while (iVar3 < *(int *)((int)this + 0x30));
                }
                iVar7 = iVar7 + 1;
                piVar8 = unaff_EDI;
              } while (iVar7 < *(int *)((int)this + 0x34));
            }
            *(undefined1 *)((int)this + 0x28) = 0;
            iVar1 = unaff_ESI;
          }
          else if (iVar7 == -0x7789fde4) {
            return;
          }
          iVar7 = (**(code **)(*piVar8 + 0x1c))
                            (piVar8,piVar9,iVar1,
                             *(undefined4 *)
                              (*(int *)((int)this + 0x38) +
                              (*(int *)((int)this + 0x1c) % *(int *)((int)this + 0x2c)) * 4),
                             &local_28,1);
        }
      }
    }
  }
  return;
}


