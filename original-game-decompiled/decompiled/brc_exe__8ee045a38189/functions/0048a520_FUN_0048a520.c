
/* ==== FUN_0048a520 @ 0048a520 ==== 
 * signature: undefined __cdecl FUN_0048a520(byte * param_1, short param_2, short param_3, byte * param_4, uint param_5, short param_6, char * param_7, uint param_8, uint * param_9, int param_10, int param_11)
 * body: 0048a520-0048ae04
 */

void __cdecl
FUN_0048a520(byte *param_1,short param_2,short param_3,byte *param_4,uint param_5,short param_6,
            char *param_7,uint param_8,uint *param_9,int param_10,int param_11)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  short sVar12;
  char *pcVar13;
  undefined1 *puVar14;
  uint uVar15;
  char *pcVar16;
  byte *pbVar17;
  byte *pbVar18;
  int local_3c;
  int local_38;
  int local_34;
  
  pcVar8 = param_7;
  uVar7 = param_5;
  pbVar6 = param_1;
  pbVar10 = param_1 + 8 + *(int *)(param_1 + 8) + 4 + param_6 * 4;
  puVar14 = &DAT_00819358 + (param_8 & 0xffff) * 0x400;
  if (param_2 == 0) {
    return;
  }
  local_34 = (int)param_2;
LAB_0048a581:
  iVar11 = *(int *)pbVar10;
  pbVar10 = pbVar10 + 4;
  _param_2 = param_9;
  uVar9 = *param_9;
  param_1 = param_4;
  pbVar18 = pbVar6 + iVar11;
  uVar9 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 | (uVar9 & 0xff0000 | uVar9 >> 0x10) >> 8;
  _param_6 = param_11;
  uVar15 = 0;
  sVar12 = *(short *)(pbVar18 + *(int *)pbVar18 + 4);
  pbVar18 = pbVar18 + *(int *)pbVar18 + 4;
  param_7 = pcVar8;
  param_8 = uVar9;
  if (sVar12 != 4) {
LAB_0048a5f5:
    if ((uVar7 < uVar15) || ((int)*(short *)(pbVar18 + 2) + uVar15 <= uVar7)) goto LAB_0048a607;
    iVar11 = uVar7 - uVar15;
    pcVar16 = (char *)(*(short *)(pbVar18 + 2) - iVar11);
    if (pcVar8 < (char *)(*(short *)(pbVar18 + 2) - iVar11)) {
      pcVar16 = pcVar8;
    }
    sVar12 = (short)pcVar16;
    switch(*(short *)pbVar18) {
    case 0:
      pbVar18 = pbVar18 + 4;
      param_1 = (byte *)(pcVar16 + (int)param_4);
      pcVar13 = pcVar16 + (0x1f - param_11);
      if (0x1f < (ushort)pcVar13) {
        uVar9 = (uint)pcVar13 & 0xffff;
        pcVar13 = (char *)((uint)pcVar13 & 0x1f);
        _param_2 = param_9 + (uVar9 >> 5);
        uVar9 = *_param_2;
        uVar9 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 | (uVar9 & 0xff0000 | uVar9 >> 0x10) >> 8;
      }
      _param_6 = 0x1f - (int)pcVar13;
      param_8 = uVar9;
      break;
    case 1:
      pbVar17 = (byte *)(DAT_00825364 + (uint)pbVar18[4] * 4);
      bVar3 = *pbVar17;
      bVar4 = pbVar17[1];
      bVar5 = pbVar17[2];
      if (sVar12 != 0) {
        param_1 = (byte *)(((uint)(pcVar16 + -1) & 0xffff) + 1);
        pbVar17 = param_4;
        do {
          if ((uVar9 & 1 << ((byte)param_6 & 0x1f)) != 0) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar17 * 4);
            *pbVar17 = *(byte *)((uint)(byte)puVar14[(uint)pbVar2[2] + (uint)bVar5 * 0x20] +
                                DAT_0081d358 +
                                ((uint)(byte)puVar14[(uint)*pbVar2 + (uint)bVar3 * 0x20] * 0x20 +
                                (uint)(byte)puVar14[(uint)pbVar2[1] + (uint)bVar4 * 0x20]) * 0x20);
          }
          if (param_6 == 0) {
            _param_2 = _param_2 + 1;
            uVar9 = *_param_2;
            _param_6 = 0x1f;
            uVar9 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 | (uVar9 & 0xff0000 | uVar9 >> 0x10) >> 8;
            param_8 = uVar9;
          }
          else {
            _param_6 = _param_6 + 0xffff;
          }
          pbVar17 = pbVar17 + 1;
          param_1 = param_1 + -1;
        } while (param_1 != (byte *)0x0);
      }
      param_1 = (byte *)(pcVar16 + (int)param_4);
      pbVar18 = pbVar18 + 8;
      break;
    case 2:
      if (sVar12 != 0) {
        local_3c = ((uint)(pcVar16 + -1) & 0xffff) + 1;
        pbVar17 = param_4;
        do {
          if ((uVar9 & 1 << ((byte)param_6 & 0x1f)) != 0) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar17 * 4);
            pbVar1 = (byte *)(DAT_00825364 +
                             (uint)pbVar17[(int)(pbVar18 + (iVar11 - (int)param_4) + 4)] * 4);
            *pbVar17 = *(byte *)((uint)(byte)puVar14[(uint)pbVar1[2] * 0x20 + (uint)pbVar2[2]] +
                                DAT_0081d358 +
                                ((uint)(byte)puVar14[(uint)pbVar1[1] * 0x20 + (uint)pbVar2[1]] +
                                (uint)(byte)puVar14[(uint)*pbVar2 + (uint)*pbVar1 * 0x20] * 0x20) *
                                0x20);
          }
          if (param_6 == 0) {
            _param_2 = _param_2 + 1;
            uVar9 = *_param_2;
            _param_6 = 0x1f;
            uVar9 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 | (uVar9 & 0xff0000 | uVar9 >> 0x10) >> 8;
            param_8 = uVar9;
          }
          else {
            _param_6 = _param_6 + 0xffff;
          }
          pbVar17 = pbVar17 + 1;
          local_3c = local_3c + -1;
        } while (local_3c != 0);
      }
      param_1 = (byte *)(pcVar16 + (int)param_4);
      pbVar18 = pbVar18 + *(short *)(pbVar18 + 2) + 4;
      break;
    case 3:
      param_7 = (char *)(pbVar18 + *(int *)(pbVar18 + 4) * 4 + iVar11 + 8);
      if (sVar12 != 0) {
        local_3c = ((uint)(pcVar16 + -1) & 0xffff) + 1;
        pbVar17 = param_4;
        do {
          if ((*param_7 == '\0') && ((uVar9 & 1 << ((byte)param_6 & 0x1f)) != 0)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar17 * 4);
            pbVar1 = (byte *)(DAT_00825364 +
                             (uint)pbVar17[(int)(pbVar18 + ((iVar11 + 8) - (int)param_4))] * 4);
            *pbVar17 = *(byte *)((uint)(byte)puVar14[(uint)pbVar2[2] + (uint)pbVar1[2] * 0x20] +
                                DAT_0081d358 +
                                ((uint)(byte)puVar14[(uint)pbVar2[1] + (uint)pbVar1[1] * 0x20] +
                                (uint)(byte)puVar14[(uint)*pbVar2 + (uint)*pbVar1 * 0x20] * 0x20) *
                                0x20);
          }
          if (param_6 == 0) {
            _param_2 = _param_2 + 1;
            uVar9 = *_param_2;
            _param_6 = 0x1f;
            uVar9 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 | (uVar9 & 0xff0000 | uVar9 >> 0x10) >> 8;
            param_8 = uVar9;
          }
          else {
            _param_6 = _param_6 + 0xffff;
          }
          pbVar17 = pbVar17 + 1;
          param_7 = param_7 + 1;
          local_3c = local_3c + -1;
        } while (local_3c != 0);
      }
      param_1 = (byte *)(pcVar16 + (int)param_4);
      pbVar18 = pbVar18 + *(short *)(pbVar18 + 2) * 2 + 8;
    }
    pbVar18 = pbVar18 + *(int *)pbVar18 + 4;
    param_7 = pcVar8 + -(int)pcVar16;
  }
joined_r0x0048ab46:
  do {
    if ((param_7 == (char *)0x0) || (*(short *)pbVar18 == 4)) goto LAB_0048adce;
    pcVar13 = (char *)(int)*(short *)(pbVar18 + 2);
    pcVar16 = pcVar13;
    if (param_7 < pcVar13) {
      pcVar16 = param_7;
    }
    sVar12 = (short)pcVar16;
    pbVar17 = pbVar18;
    param_5 = (uint)pcVar16;
    switch(*(short *)pbVar18) {
    case 0:
      pbVar17 = pbVar18 + 4;
      param_1 = param_1 + (int)pcVar13;
      uVar15 = (0x1f - _param_6) + CONCAT22((short)((uint)param_1 >> 0x10),*(short *)(pbVar18 + 2));
      if (0x1f < (ushort)uVar15) {
        uVar9 = uVar15 & 0xffff;
        uVar15 = uVar15 & 0x1f;
        _param_2 = _param_2 + (uVar9 >> 5);
        uVar9 = *_param_2;
        uVar9 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 | (uVar9 & 0xff0000 | uVar9 >> 0x10) >> 8;
        param_8 = uVar9;
      }
      _param_6 = 0x1f - uVar15;
      break;
    case 1:
      pbVar17 = (byte *)(DAT_00825364 + (uint)pbVar18[4] * 4);
      bVar3 = *pbVar17;
      bVar4 = pbVar17[1];
      bVar5 = pbVar17[2];
      if (sVar12 != 0) {
        local_38 = ((uint)(pcVar16 + -1) & 0xffff) + 1;
        pbVar17 = param_1;
        do {
          if ((uVar9 & 1 << ((byte)param_6 & 0x1f)) != 0) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar17 * 4);
            *pbVar17 = *(byte *)((uint)(byte)puVar14[(uint)pbVar2[2] + (uint)bVar5 * 0x20] +
                                DAT_0081d358 +
                                ((uint)(byte)puVar14[(uint)pbVar2[1] + (uint)bVar4 * 0x20] +
                                (uint)(byte)puVar14[(uint)*pbVar2 + (uint)bVar3 * 0x20] * 0x20) *
                                0x20);
            uVar9 = param_8;
          }
          if (param_6 == 0) {
            _param_2 = _param_2 + 1;
            uVar9 = *_param_2;
            _param_6 = 0x1f;
            uVar9 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 | (uVar9 & 0xff0000 | uVar9 >> 0x10) >> 8;
            param_8 = uVar9;
          }
          else {
            _param_6 = _param_6 + 0xffff;
          }
          pbVar17 = pbVar17 + 1;
          local_38 = local_38 + -1;
        } while (local_38 != 0);
      }
      param_1 = param_1 + *(short *)(pbVar18 + 2);
      pbVar17 = pbVar18 + 8;
      break;
    case 2:
      FUN_00491e00(param_1,pbVar18 + 4,sVar12,(int)puVar14,&param_8,(byte *)&param_6,(int *)&param_2
                  );
      pcVar13 = (char *)(int)*(short *)(pbVar18 + 2);
      pbVar17 = pbVar18 + 4 + (int)pcVar13;
      goto LAB_0048adb2;
    case 3:
      FUN_00491f50(param_1,pbVar18 + 8,sVar12,*(byte **)(pbVar18 + 4),(int)puVar14,&param_8,
                   (byte *)&param_6,(int *)&param_2);
      pbVar17 = pbVar18 + *(short *)(pbVar18 + 2) * 2 + 8;
      pcVar13 = pcVar16;
LAB_0048adb2:
      param_1 = param_1 + (int)pcVar13;
      uVar9 = param_8;
    }
    pbVar18 = pbVar17 + *(int *)pbVar17 + 4;
    param_7 = param_7 + -(int)pcVar16;
  } while( true );
LAB_0048a607:
  iVar11 = (int)*(short *)(pbVar18 + 2);
  uVar15 = uVar15 + iVar11;
  switch(sVar12) {
  case 0:
    pbVar18 = pbVar18 + 4;
    break;
  case 1:
    pbVar18 = pbVar18 + 8;
    break;
  case 2:
    pbVar18 = pbVar18 + iVar11 + 4;
    break;
  case 3:
    pbVar18 = pbVar18 + iVar11 * 2 + 8;
  }
  pbVar18 = pbVar18 + *(int *)pbVar18 + 4;
  sVar12 = *(short *)pbVar18;
  if (sVar12 == 4) goto joined_r0x0048ab46;
  goto LAB_0048a5f5;
LAB_0048adce:
  param_9 = (uint *)((int)param_9 + param_10);
  param_4 = param_4 + param_3;
  local_34 = local_34 + -1;
  if (local_34 == 0) {
    return;
  }
  goto LAB_0048a581;
}


