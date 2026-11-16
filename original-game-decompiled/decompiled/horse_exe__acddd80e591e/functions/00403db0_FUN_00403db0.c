
/* ==== FUN_00403db0 @ 00403db0 ==== 
 * signature: undefined4 __fastcall FUN_00403db0(void * param_1)
 * body: 00403db0-00403f3e
 */

undefined4 __fastcall FUN_00403db0(void *param_1)

{
  undefined4 *puVar1;
  HANDLE ho;
  int *piVar2;
  HDC pHVar3;
  BOOL BVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  HDC local_24;
  int local_20;
  HANDLE local_1c;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  
  *(undefined1 *)((int)param_1 + 0x28) = 1;
  ho = FUN_00403c60(param_1,local_18);
  iVar6 = 0;
  if (ho == (HANDLE)0x0) {
    *(undefined1 *)((int)param_1 + 0x28) = 0;
    return 0;
  }
  *(int *)((int)param_1 + 0x30) = local_14 / *(int *)((int)param_1 + 0x10);
  *(int *)((int)param_1 + 0x34) = local_10 / *(int *)((int)param_1 + 0x14);
  local_1c = ho;
  piVar2 = FUN_00406262(*(int *)((int)param_1 + 0x2c),4);
  *(int **)((int)param_1 + 0x38) = piVar2;
  local_20 = 0;
  if (0 < *(int *)((int)param_1 + 0x34)) {
    do {
      iVar7 = 0;
      if (0 < *(int *)((int)param_1 + 0x30)) {
        do {
          if (*(int *)((int)param_1 + 0x2c) <= iVar6) break;
          puVar1 = (undefined4 *)((int)param_1 + 0x40);
          puVar8 = puVar1;
          for (iVar5 = 0x1b; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          }
          *puVar1 = 0x6c;
          *(undefined4 *)((int)param_1 + 0x44) = 7;
          *(undefined4 *)((int)param_1 + 0xa8) = 0x840;
          *(undefined4 *)((int)param_1 + 0x4c) = *(undefined4 *)((int)param_1 + 0x10);
          *(undefined4 *)((int)param_1 + 0x48) = *(undefined4 *)((int)param_1 + 0x14);
          iVar5 = (**(code **)(*DAT_0040fcb8 + 0x18))(DAT_0040fcb8,puVar1,&local_24,0);
          if (iVar5 == 0) {
            FUN_004011c0(local_24,local_1c,*(int *)((int)param_1 + 0x10) * iVar7,
                         *(int *)((int)param_1 + 0x14) * local_20,*(int *)((int)param_1 + 0x10));
            FUN_004015d0(&local_24->unused,*(HDC *)((int)param_1 + 0x3c));
            pHVar3 = local_24;
          }
          else {
            pHVar3 = (HDC)0x0;
          }
          *(HDC *)(*(int *)((int)param_1 + 0x38) + iVar6 * 4) = pHVar3;
          if (*(int *)(*(int *)((int)param_1 + 0x38) + iVar6 * 4) == 0) {
            DeleteObject(local_1c);
            if ((*(int *)((int)param_1 + 0x38) != 0) &&
               (iVar6 = 0, 0 < *(int *)((int)param_1 + 0x2c))) {
              do {
                piVar2 = *(int **)(*(int *)((int)param_1 + 0x38) + iVar6 * 4);
                if (piVar2 != (int *)0x0) {
                  (**(code **)(*piVar2 + 8))(piVar2);
                }
                iVar6 = iVar6 + 1;
              } while (iVar6 < *(int *)((int)param_1 + 0x2c));
            }
            *(undefined4 *)((int)param_1 + 0x38) = 0;
            *(undefined4 *)((int)param_1 + 0x1c) = 0;
            *(undefined1 *)((int)param_1 + 0x28) = 0;
            return 0;
          }
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + 1;
        } while (iVar7 < *(int *)((int)param_1 + 0x30));
      }
      local_20 = local_20 + 1;
      ho = local_1c;
    } while (local_20 < *(int *)((int)param_1 + 0x34));
  }
  BVar4 = DeleteObject(ho);
  *(undefined1 *)((int)param_1 + 0x28) = 0;
  return CONCAT31((int3)((uint)BVar4 >> 8),1);
}


