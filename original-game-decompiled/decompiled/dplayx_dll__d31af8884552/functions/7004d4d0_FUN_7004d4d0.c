
/* ==== FUN_7004d4d0 @ 7004d4d0 ==== 
 * signature: uint __stdcall FUN_7004d4d0(int param_1, int * param_2, int * param_3, uint param_4, undefined4 * param_5, UINT_PTR * param_6, int param_7)
 * body: 7004d4d0-7004d4f5
 */

uint FUN_7004d4d0(int param_1,int *param_2,int *param_3,uint param_4,undefined4 *param_5,
                 UINT_PTR *param_6,int param_7)

{
  int iVar1;
  BOOL BVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puStack_28;
  uint local_24;
  int *piStack_20;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_700664a0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  uStack_8 = 0;
  if (param_1 == 0) {
    piStack_20 = (int *)0x0;
  }
  else {
    piStack_20 = *(int **)(param_1 + 4);
  }
  if (((piStack_20 == (int *)0x0) || (BVar2 = IsBadWritePtr(piStack_20,0xe4), BVar2 != 0)) ||
     (*piStack_20 != 0xe4)) {
    local_24 = 0x88770082;
  }
  else {
    local_24 = (piStack_20[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)local_24 < 0) goto LAB_7004d77c;
  if ((param_3 == (int *)0x0) || (BVar2 = IsBadWritePtr(param_3,4), BVar2 != 0)) {
    local_24 = 0x80070057;
    goto LAB_7004d77c;
  }
  if ((param_2 == (int *)0x0) || (BVar2 = IsBadWritePtr(param_2,4), BVar2 != 0)) {
    local_24 = 0x80070057;
    goto LAB_7004d77c;
  }
  if ((param_4 & 0xfffffff0) != 0) {
    local_24 = 0x88770078;
    goto LAB_7004d77c;
  }
  if ((param_6 == (UINT_PTR *)0x0) || (BVar2 = IsBadWritePtr(param_6,4), BVar2 != 0)) {
    local_24 = 0x80070057;
    goto LAB_7004d77c;
  }
  if (param_5 == (undefined4 *)0x0) {
    *param_6 = 0;
  }
  BVar2 = IsBadWritePtr(param_5,*param_6);
  if (BVar2 != 0) {
    local_24 = 0x80070057;
    goto LAB_7004d77c;
  }
  uStack_8 = 0xffffffff;
  puStack_28 = (undefined4 *)0x0;
  puVar5 = (undefined4 *)piStack_20[0xe];
  if ((param_4 & 6) == 0) {
LAB_7004d67b:
    if (puVar5 != (undefined4 *)0x0) {
      if ((param_7 == 2) && (puVar5[2] == 0)) {
        uVar3 = FUN_7004d4b0(puVar5);
      }
      else {
        uVar3 = puVar5[1];
      }
      if (*param_6 < uVar3) {
        *param_6 = uVar3;
        local_24 = 0x8877001e;
      }
      else {
        uVar3 = puVar5[1];
        puVar6 = (undefined4 *)*puVar5;
        puVar7 = param_5;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        *param_6 = puVar5[1];
        *param_3 = puVar5[3];
        iVar1 = puVar5[2];
        *param_2 = iVar1;
        if (iVar1 == 0) {
          FUN_7004d300(param_5);
        }
        if ((param_4 & 8) == 0) {
          if (puStack_28 == (undefined4 *)0x0) {
            piStack_20[0xe] = puVar5[4];
          }
          else {
            puStack_28[4] = puVar5[4];
          }
          if ((LPVOID)*puVar5 != (LPVOID)0x0) {
            FUN_70057c00((LPVOID)*puVar5);
          }
          FUN_70057c00(puVar5);
          piStack_20[0xf] = piStack_20[0xf] + -1;
        }
      }
      goto LAB_7004d77c;
    }
  }
  else if (puVar5 != (undefined4 *)0x0) {
    do {
      puVar6 = puVar5;
      puVar5 = puVar6;
      if ((param_4 & 2) == 0) {
LAB_7004d660:
        if (((param_4 & 4) != 0) && (puVar6[2] == *param_2)) break;
      }
      else if ((param_4 & 4) == 0) {
        if ((param_4 & 2) == 0) goto LAB_7004d660;
        if (puVar6[3] == *param_3) break;
      }
      else if ((puVar6[3] == *param_3) && (puVar6[2] == *param_2)) break;
      puVar5 = (undefined4 *)puVar6[4];
      puStack_28 = puVar6;
    } while (puVar5 != (undefined4 *)0x0);
    goto LAB_7004d67b;
  }
  local_24 = 0x887700be;
LAB_7004d77c:
  *unaff_FS_OFFSET = uStack_14;
  return local_24;
}


