
/* ==== FUN_70056a80 @ 70056a80 ==== 
 * signature: undefined4 __cdecl FUN_70056a80(void * param_1, uint param_2, undefined4 * param_3, uint * param_4)
 * body: 70056a80-70056c37
 */

undefined4 __cdecl FUN_70056a80(void *param_1,uint param_2,undefined4 *param_3,uint *param_4)

{
  BOOL BVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  UINT_PTR *pUVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 *unaff_FS_OFFSET;
  uint local_24;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066600;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  BVar1 = IsBadReadPtr(param_1,param_2 * 0x18);
  if (BVar1 == 0) {
    iVar8 = 0;
    uVar10 = 0;
    if (param_2 != 0) {
      pUVar6 = (UINT_PTR *)((int)param_1 + 0x10);
      do {
        BVar1 = IsBadReadPtr((void *)pUVar6[1],*pUVar6);
        if (BVar1 != 0) {
          uVar2 = 0x80070057;
          goto LAB_70056c4d;
        }
        iVar8 = iVar8 + *pUVar6;
        pUVar6 = pUVar6 + 6;
        uVar10 = uVar10 + 1;
      } while (uVar10 < param_2);
    }
    if (param_4 != (uint *)0x0) {
      BVar1 = IsBadWritePtr(param_4,4);
      if (BVar1 == 0) {
        if (param_3 == (undefined4 *)0x0) {
          *param_4 = 0;
        }
        if (*param_4 != 0) {
          BVar1 = IsBadWritePtr(param_3,*param_4);
          if (BVar1 != 0) {
            uVar2 = 0x80070057;
            goto LAB_70056c4d;
          }
        }
        uVar10 = param_2 * 0x14 + 0x18 + iVar8;
        if (*param_4 < uVar10) {
          uVar2 = 0x8877001e;
        }
        else {
          *param_3 = 0x1318f560;
          param_3[1] = 0x11d0912c;
          param_3[2] = 0xa000aa9d;
          param_3[3] = 0xcb430ac9;
          puVar7 = param_3 + 6;
          param_3[4] = 4;
          param_3[5] = uVar10;
          if (param_2 != 0) {
            local_24 = param_2;
            puVar5 = (uint *)((int)param_1 + 0x10);
            do {
              *puVar7 = puVar5[-4];
              puVar7[1] = puVar5[-3];
              puVar7[2] = puVar5[-2];
              puVar7[3] = puVar5[-1];
              puVar7[4] = *puVar5;
              uVar4 = *puVar5;
              puVar9 = (uint *)puVar5[1];
              puVar11 = puVar7 + 5;
              for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
                *puVar11 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar11 = puVar11 + 1;
              }
              for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                *(char *)puVar11 = (char)*puVar9;
                puVar9 = (uint *)((int)puVar9 + 1);
                puVar11 = (uint *)((int)puVar11 + 1);
              }
              puVar7 = (uint *)((int)(puVar7 + 5) + *puVar5);
              local_24 = local_24 - 1;
              puVar5 = puVar5 + 6;
            } while (local_24 != 0);
          }
          uVar2 = 0;
        }
        *param_4 = uVar10;
        goto LAB_70056c4d;
      }
    }
    uVar2 = 0x80070057;
  }
  else {
    uVar2 = 0x80070057;
  }
LAB_70056c4d:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


