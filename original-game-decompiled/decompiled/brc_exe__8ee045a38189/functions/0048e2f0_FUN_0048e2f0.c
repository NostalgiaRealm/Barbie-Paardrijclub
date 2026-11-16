
/* ==== FUN_0048e2f0 @ 0048e2f0 ==== 
 * signature: undefined __cdecl FUN_0048e2f0(byte * param_1, short param_2, short param_3, byte * param_4, uint param_5, short param_6, char * param_7, uint * param_8, int param_9, int param_10)
 * body: 0048e2f0-0048ec11
 */

void __cdecl
FUN_0048e2f0(byte *param_1,short param_2,short param_3,byte *param_4,uint param_5,short param_6,
            char *param_7,uint *param_8,int param_9,int param_10)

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
  short sVar11;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  char *pcVar15;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  byte *local_4c;
  int local_40;
  int local_3c;
  int local_38;
  
  pcVar8 = param_7;
  uVar7 = param_5;
  pbVar6 = param_1;
  pbVar10 = param_1 + 8 + *(int *)(param_1 + 8) + 4 + param_6 * 4;
  if (param_2 == 0) {
    return;
  }
  local_38 = (int)param_2;
LAB_0048e33a:
  iVar12 = *(int *)pbVar10;
  pbVar10 = pbVar10 + 4;
  _param_2 = param_8;
  uVar9 = *param_8;
  param_1 = param_4;
  uVar9 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 | (uVar9 & 0xff0000 | uVar9 >> 0x10) >> 8;
  _param_6 = param_10;
  uVar14 = 0;
  pbVar16 = pbVar6 + iVar12 + *(int *)(pbVar6 + iVar12) + 4;
  sVar11 = *(short *)pbVar16;
  param_5 = uVar9;
  iVar12 = param_10;
  param_7 = pcVar8;
  if (sVar11 != 4) {
LAB_0048e3af:
    if ((uVar7 < uVar14) || ((int)*(short *)(pbVar16 + 2) + uVar14 <= uVar7)) goto LAB_0048e3c3;
    iVar12 = uVar7 - uVar14;
    pcVar15 = (char *)(*(short *)(pbVar16 + 2) - iVar12);
    if (pcVar8 < (char *)(*(short *)(pbVar16 + 2) - iVar12)) {
      pcVar15 = pcVar8;
    }
    sVar11 = (short)pcVar15;
    switch(*(short *)pbVar16) {
    case 0:
      pbVar16 = pbVar16 + 4;
      param_1 = param_4 + (int)pcVar15;
      uVar14 = ((int)pcVar15 * 4 + 0x1c) - param_10;
      if (0x1f < (ushort)uVar14) {
        uVar9 = uVar14 & 0xffff;
        uVar14 = uVar14 & 0xf;
        _param_2 = param_8 + (uVar9 >> 5);
        uVar9 = *_param_2;
        uVar9 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 | (uVar9 & 0xff0000 | uVar9 >> 0x10) >> 8;
      }
      _param_6 = 0x1c - uVar14;
      param_5 = uVar9;
      break;
    case 1:
      pbVar18 = (byte *)(DAT_00825364 + (uint)pbVar16[4] * 4);
      bVar3 = *pbVar18;
      bVar4 = pbVar18[2];
      bVar5 = pbVar18[1];
      if (sVar11 != 0) {
        local_4c = (byte *)(((uint)(pcVar15 + -1) & 0xffff) + 1);
        pbVar18 = param_4;
        do {
          pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar18 * 4);
          uVar14 = uVar9 >> ((byte)_param_6 & 0x1f) & 0xf;
          *pbVar18 = *(byte *)((uint)(byte)(&DAT_00819358)
                                           [(uint)bVar4 * 0x20 + (uint)pbVar1[2] + uVar14 * 0x400] +
                              DAT_0081d358 +
                              ((uint)(byte)(&DAT_00819358)
                                           [(uint)bVar5 * 0x20 + (uint)pbVar1[1] + uVar14 * 0x400] +
                              (uint)(byte)(&DAT_00819358)
                                          [(uint)*pbVar1 + (uint)bVar3 * 0x20 + uVar14 * 0x400] *
                              0x20) * 0x20);
          if ((short)_param_6 == 0) {
            _param_2 = _param_2 + 1;
            _param_6 = 0x1c;
            uVar9 = *_param_2;
            uVar9 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 | (uVar9 & 0xff0000 | uVar9 >> 0x10) >> 8;
            param_5 = uVar9;
          }
          else {
            _param_6 = _param_6 + 0xfffc;
          }
          pbVar18 = pbVar18 + 1;
          local_4c = (byte *)((int)local_4c + -1);
        } while (local_4c != (byte *)0x0);
      }
      param_1 = param_4 + (int)pcVar15;
      pbVar16 = pbVar16 + 8;
      break;
    case 2:
      if (sVar11 != 0) {
        local_40 = ((uint)(pcVar15 + -1) & 0xffff) + 1;
        pbVar18 = param_4;
        do {
          pbVar1 = (byte *)(DAT_00825364 +
                           (uint)pbVar18[(int)(pbVar16 + (iVar12 - (int)param_4) + 4)] * 4);
          pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar18 * 4);
          uVar14 = uVar9 >> ((byte)_param_6 & 0x1f) & 0xf;
          *pbVar18 = *(byte *)((uint)(byte)(&DAT_00819358)
                                           [(uint)pbVar2[2] +
                                            (uint)pbVar1[2] * 0x20 + uVar14 * 0x400] +
                              DAT_0081d358 +
                              ((uint)(byte)(&DAT_00819358)
                                           [(uint)pbVar2[1] +
                                            (uint)pbVar1[1] * 0x20 + uVar14 * 0x400] +
                              (uint)(byte)(&DAT_00819358)
                                          [(uint)*pbVar2 + (uint)*pbVar1 * 0x20 + uVar14 * 0x400] *
                              0x20) * 0x20);
          if ((short)_param_6 == 0) {
            _param_2 = _param_2 + 1;
            _param_6 = 0x1c;
            uVar9 = *_param_2;
            uVar9 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 | (uVar9 & 0xff0000 | uVar9 >> 0x10) >> 8;
            param_5 = uVar9;
          }
          else {
            _param_6 = _param_6 + 0xfffc;
          }
          pbVar18 = pbVar18 + 1;
          local_40 = local_40 + -1;
        } while (local_40 != 0);
      }
      param_1 = param_4 + (int)pcVar15;
      pbVar16 = pbVar16 + *(short *)(pbVar16 + 2) + 4;
      break;
    case 3:
      param_7 = (char *)(pbVar16 + *(int *)(pbVar16 + 4) * 4 + iVar12 + 8);
      if (sVar11 != 0) {
        local_3c = ((uint)(pcVar15 + -1) & 0xffff) + 1;
        pbVar18 = param_4;
        do {
          if (*param_7 == '\0') {
            pbVar1 = (byte *)(DAT_00825364 +
                             (uint)pbVar18[(int)(pbVar16 + ((iVar12 + 8) - (int)param_4))] * 4);
            pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar18 * 4);
            uVar14 = uVar9 >> ((byte)_param_6 & 0x1f) & 0xf;
            *pbVar18 = *(byte *)((uint)(byte)(&DAT_00819358)
                                             [(uint)pbVar2[2] +
                                              (uint)pbVar1[2] * 0x20 + uVar14 * 0x400] +
                                DAT_0081d358 +
                                ((uint)(byte)(&DAT_00819358)
                                             [(uint)pbVar2[1] +
                                              (uint)pbVar1[1] * 0x20 + uVar14 * 0x400] +
                                (uint)(byte)(&DAT_00819358)
                                            [(uint)*pbVar2 + (uint)*pbVar1 * 0x20 + uVar14 * 0x400]
                                * 0x20) * 0x20);
          }
          if ((short)_param_6 == 0) {
            _param_2 = _param_2 + 1;
            _param_6 = 0x1c;
            uVar9 = *_param_2;
            uVar9 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 | (uVar9 & 0xff0000 | uVar9 >> 0x10) >> 8;
            param_5 = uVar9;
          }
          else {
            _param_6 = _param_6 + 0xfffc;
          }
          pbVar18 = pbVar18 + 1;
          param_7 = param_7 + 1;
          local_3c = local_3c + -1;
        } while (local_3c != 0);
      }
      param_1 = param_4 + (int)pcVar15;
      pbVar16 = pbVar16 + *(short *)(pbVar16 + 2) * 2 + 8;
    }
    pbVar16 = pbVar16 + *(int *)pbVar16 + 4;
    iVar12 = _param_6;
    param_7 = pcVar8 + -(int)pcVar15;
  }
joined_r0x0048e942:
  do {
    if ((param_7 == (char *)0x0) || (*(short *)pbVar16 == 4)) goto LAB_0048ebd5;
    pcVar13 = (char *)(int)*(short *)(pbVar16 + 2);
    pcVar15 = pcVar13;
    if (param_7 < pcVar13) {
      pcVar15 = param_7;
    }
    sVar11 = (short)pcVar15;
    switch(*(short *)pbVar16) {
    case 0:
      pbVar18 = pbVar16 + 2;
      uVar14 = (uint)pbVar16 >> 0x10;
      param_1 = param_1 + (int)pcVar13;
      pbVar16 = pbVar16 + 4;
      uVar14 = (0x1c - iVar12) + CONCAT22((short)uVar14,*(short *)pbVar18) * 4;
      if (0x1f < (ushort)uVar14) {
        uVar9 = uVar14 & 0xffff;
        uVar14 = uVar14 & 0xf;
        _param_2 = _param_2 + (uVar9 >> 5);
        uVar9 = *_param_2;
        uVar9 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 | (uVar9 & 0xff0000 | uVar9 >> 0x10) >> 8;
        param_5 = uVar9;
      }
      iVar12 = 0x1c - uVar14;
      _param_6 = iVar12;
      break;
    case 1:
      pbVar18 = (byte *)(DAT_00825364 + (uint)pbVar16[4] * 4);
      bVar3 = *pbVar18;
      bVar4 = pbVar18[1];
      bVar5 = pbVar18[2];
      if (sVar11 != 0) {
        local_3c = ((uint)(pcVar15 + -1) & 0xffff) + 1;
        local_4c = param_1;
        do {
          uVar9 = uVar9 >> ((byte)iVar12 & 0x1f) & 0xf;
          pbVar18 = (byte *)(DAT_00825364 + (uint)*local_4c * 4);
          *local_4c = *(byte *)((uint)(byte)(&DAT_00819358)
                                            [(uint)bVar5 * 0x20 + (uint)pbVar18[2] + uVar9 * 0x400]
                               + DAT_0081d358 +
                                 ((uint)(byte)(&DAT_00819358)
                                              [(uint)*pbVar18 + (uint)bVar3 * 0x20 + uVar9 * 0x400]
                                  * 0x20 + (uint)(byte)(&DAT_00819358)
                                                       [(uint)bVar4 * 0x20 +
                                                        (uint)pbVar18[1] + uVar9 * 0x400]) * 0x20);
          if ((short)_param_6 == 0) {
            _param_2 = _param_2 + 1;
            _param_6 = 0x1c;
            uVar9 = *_param_2;
            param_5 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 |
                      (uVar9 & 0xff0000 | uVar9 >> 0x10) >> 8;
          }
          else {
            _param_6 = _param_6 + 0xfffc;
          }
          local_4c = local_4c + 1;
          local_3c = local_3c + -1;
          uVar9 = param_5;
          iVar12 = _param_6;
        } while (local_3c != 0);
      }
      param_1 = param_1 + *(short *)(pbVar16 + 2);
      pbVar16 = pbVar16 + 8;
      break;
    case 2:
      FUN_00492260(param_1,pbVar16 + 4,sVar11,&param_5,(byte *)&param_6,(int *)&param_2);
      pcVar13 = (char *)(int)*(short *)(pbVar16 + 2);
      pbVar16 = pbVar16 + 4 + (int)pcVar13;
      goto LAB_0048ebb5;
    case 3:
      FUN_004923b0(param_1,pbVar16 + 8,sVar11,*(byte **)(pbVar16 + 4),&param_5,(byte *)&param_6,
                   (int *)&param_2);
      pbVar16 = pbVar16 + *(short *)(pbVar16 + 2) * 2 + 8;
      pcVar13 = pcVar15;
LAB_0048ebb5:
      param_1 = param_1 + (int)pcVar13;
      uVar9 = param_5;
      iVar12 = _param_6;
    }
    pbVar16 = pbVar16 + *(int *)pbVar16 + 4;
    param_7 = param_7 + -(int)pcVar15;
  } while( true );
LAB_0048e3c3:
  iVar17 = (int)*(short *)(pbVar16 + 2);
  uVar14 = uVar14 + iVar17;
  switch(sVar11) {
  case 0:
    pbVar16 = pbVar16 + 4;
    break;
  case 1:
    pbVar16 = pbVar16 + 8;
    break;
  case 2:
    pbVar16 = pbVar16 + iVar17 + 4;
    break;
  case 3:
    pbVar16 = pbVar16 + iVar17 * 2 + 8;
  }
  pbVar16 = pbVar16 + *(int *)pbVar16 + 4;
  sVar11 = *(short *)pbVar16;
  if (sVar11 == 4) goto joined_r0x0048e942;
  goto LAB_0048e3af;
LAB_0048ebd5:
  param_4 = param_4 + param_3;
  param_8 = (uint *)((int)param_8 + param_9);
  local_38 = local_38 + -1;
  if (local_38 == 0) {
    return;
  }
  goto LAB_0048e33a;
}


