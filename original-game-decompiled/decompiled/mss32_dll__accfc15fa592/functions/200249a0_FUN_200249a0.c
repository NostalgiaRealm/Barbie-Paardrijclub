
/* ==== FUN_200249a0 @ 200249a0 ==== 
 * signature: undefined4 __stdcall FUN_200249a0(int * param_1, undefined4 * param_2, int * param_3)
 * body: 200249a0-20024c92
 */

undefined4 FUN_200249a0(int *param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  ushort *puVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  uint uVar8;
  uint *puVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  ushort *puVar14;
  uint local_10;
  int local_8;
  int local_4;
  
  if ((param_1 == (int *)0x0) && (iRam00000004 != 0)) {
    return 0;
  }
  if (*param_1 != 1) {
    _AIL_set_error_4(s_Data_is_already_compressed__2003c290);
    return 0;
  }
  if (((param_1[4] == 8) || (param_1[4] == 0x10)) && ((param_1[5] == 1 || (param_1[5] == 2)))) {
    bVar3 = (byte)(param_1[5] / 2);
    iVar12 = 0x100 << (bVar3 & 0x1f);
    if (0x2b11 < (uint)param_1[3]) {
      iVar12 = ((uint)param_1[3] / 0x2b11) * iVar12;
    }
    iVar13 = 4 << (bVar3 & 0x1f);
    uVar11 = param_1[2];
    uVar1 = ((iVar12 - iVar13) * 8) / iVar13 + 1;
    iVar13 = param_1[5];
    uVar4 = uVar1 * iVar13 * 2;
    iVar5 = ((uVar1 + uVar11) / uVar1) * iVar12;
    puVar6 = _AIL_mem_alloc_lock_4(iVar5 + uVar4 + 0x53c);
    if (puVar6 == (undefined4 *)0x0) {
      return 0;
    }
    puVar9 = puVar6 + 0xf;
    puVar2 = (ushort *)(iVar5 + 0x43c + (int)puVar9);
    *puVar6 = DAT_2003c2cc;
    puVar6[1] = 0x34;
    puVar6[2] = DAT_2003c2d4;
    puVar6[3] = DAT_2003c2dc;
    puVar6[4] = 0x14;
    *(undefined2 *)(puVar6 + 5) = 0x11;
    *(short *)((int)puVar6 + 0x16) = (short)param_1[5];
    puVar6[6] = param_1[3];
    puVar6[7] = (uint)(param_1[3] * iVar12) / uVar1;
    *(short *)(puVar6 + 8) = (short)iVar12;
    *(undefined2 *)((int)puVar6 + 0x22) = 4;
    *(undefined2 *)(puVar6 + 9) = 2;
    *(short *)((int)puVar6 + 0x26) = (short)uVar1;
    puVar6[10] = DAT_2003c2e4;
    puVar6[0xb] = 4;
    puVar6[0xc] = (int)(((ulonglong)uVar11 /
                        (ulonglong)(uint)((int)(param_1[4] + (param_1[4] >> 0x1f & 7U)) >> 3)) /
                       (ulonglong)(uint)param_1[5]);
    puVar6[0xd] = DAT_2003c2ec;
    puVar10 = (ushort *)param_1[1];
    local_8 = 0;
    local_4 = 0;
    for (; uVar11 != 0; uVar11 = uVar11 - local_10) {
      local_10 = (uint)((ulonglong)uVar4 / (0x10 / (longlong)param_1[4] & 0xffffffffU));
      if (uVar11 < local_10) {
        puVar7 = puVar2;
        for (uVar8 = (uVar1 * iVar13 & 0x7fffffff) >> 1; uVar8 != 0; uVar8 = uVar8 - 1) {
          puVar7[0] = 0;
          puVar7[1] = 0;
          puVar7 = puVar7 + 2;
        }
        for (uVar8 = uVar4 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(byte *)puVar7 = 0;
          puVar7 = (ushort *)((int)puVar7 + 1);
        }
        if (param_1[4] == 0x10) {
          puVar7 = puVar10;
          puVar14 = puVar2;
          for (uVar8 = uVar11 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)puVar14 = *(undefined4 *)puVar7;
            puVar7 = puVar7 + 2;
            puVar14 = puVar14 + 2;
          }
          for (uVar8 = uVar11 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(byte *)puVar14 = (byte)*puVar7;
            puVar7 = (ushort *)((int)puVar7 + 1);
            puVar14 = (ushort *)((int)puVar14 + 1);
          }
        }
        else {
          FUN_20024ca0((short *)puVar2,(byte *)puVar10,uVar11);
        }
        iVar12 = param_1[5];
        iVar5 = (int)(0x10 / (longlong)param_1[4]) * uVar11;
        puVar7 = puVar2;
        local_10 = uVar11;
      }
      else {
        puVar7 = puVar10;
        if (param_1[4] == 8) {
          puVar7 = (ushort *)FUN_20024ca0((short *)puVar2,(byte *)puVar10,local_10);
        }
        iVar12 = param_1[5];
        iVar5 = (int)(0x10 / (longlong)param_1[4]) * local_10;
      }
      iVar12 = FUN_20024cd0(puVar9,puVar7,iVar5,iVar12,&local_4,&local_8);
      puVar9 = (uint *)((int)puVar9 + iVar12);
      puVar10 = (ushort *)((int)puVar10 + local_10);
    }
    iVar12 = (-0x3c - (int)puVar6) + (int)puVar9;
    puVar6[0xe] = iVar12;
    puVar6[1] = puVar6[1] + iVar12;
    if (param_3 != (int *)0x0) {
      *param_3 = (int)puVar9 - (int)puVar6;
    }
    if (param_2 == (undefined4 *)0x0) {
      _AIL_mem_free_lock_4(puVar6);
    }
    else {
      *param_2 = puVar6;
    }
    return 1;
  }
  _AIL_set_error_4(s_Unsupported_PCM_data_format__2003c2ac);
  return 0;
}


