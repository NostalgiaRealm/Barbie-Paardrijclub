
/* ==== FUN_00406b80 @ 00406b80 ==== 
 * signature: undefined __fastcall FUN_00406b80(int param_1)
 * body: 00406b80-00406fb8
 */

void __fastcall FUN_00406b80(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  char *local_14;
  uint local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007e9978;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  local_14 = (char *)0x0;
  local_10 = local_10 & 0xffff0000;
  iVar7 = -1;
  pcVar4 = s_saddlebag_00800ca8;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_4 = 0;
  FUN_0045f020(&local_14,~(ushort)iVar7);
  uVar8 = 0xffffffff;
  pcVar4 = s_saddlebag_00800ca8;
  do {
    pcVar12 = pcVar4;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar12 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar12;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar4 = pcVar12 + -uVar8;
  pcVar12 = local_14;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar12 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar12 = pcVar12 + 1;
  }
  local_10._0_2_ = ~(ushort)iVar7 - 1;
  pcVar4 = FUN_0041d070(*(int *)(param_1 + 0x14));
  iVar7 = -1;
  pcVar12 = pcVar4;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  sVar2 = (~(ushort)iVar7 - 1) + (short)local_10;
  FUN_0045f020(&local_14,sVar2 + 1);
  uVar8 = 0xffffffff;
  do {
    pcVar12 = pcVar4;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar12 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar12;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  iVar7 = -1;
  pcVar4 = local_14;
  do {
    pcVar11 = pcVar4;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    pcVar11 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar11;
  } while (cVar1 != '\0');
  pcVar4 = pcVar12 + -uVar8;
  pcVar12 = pcVar11 + -1;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar12 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar12 = pcVar12 + 1;
  }
  pcVar4 = local_14;
  if (local_14 == (char *)0x0) {
    pcVar4 = &DAT_008098d4;
  }
  local_10._0_2_ = sVar2;
  piVar5 = FUN_0041d020(*(void **)(param_1 + 0x14),pcVar4,(char *)0x0);
  *(int **)(param_1 + 0x18) = piVar5;
  iVar7 = -1;
  pcVar4 = &DAT_00800ca0;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_0045f020(&local_14,~(ushort)iVar7);
  uVar8 = 0xffffffff;
  pcVar4 = &DAT_00800ca0;
  do {
    pcVar12 = pcVar4;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar12 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar12;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar4 = pcVar12 + -uVar8;
  pcVar12 = local_14;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar12 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar12 = pcVar12 + 1;
  }
  local_10._0_2_ = ~(ushort)iVar7 - 1;
  pcVar4 = FUN_0041d070(*(int *)(param_1 + 0x14));
  iVar7 = -1;
  pcVar12 = pcVar4;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  sVar2 = (~(ushort)iVar7 - 1) + (short)local_10;
  FUN_0045f020(&local_14,sVar2 + 1);
  uVar8 = 0xffffffff;
  do {
    pcVar12 = pcVar4;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar12 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar12;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  iVar7 = -1;
  pcVar4 = local_14;
  do {
    pcVar11 = pcVar4;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    pcVar11 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar11;
  } while (cVar1 != '\0');
  pcVar4 = pcVar12 + -uVar8;
  pcVar12 = pcVar11 + -1;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar12 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar12 = pcVar12 + 1;
  }
  local_10 = CONCAT22(local_10._2_2_,sVar2);
  pcVar4 = local_14;
  if (local_14 == (char *)0x0) {
    pcVar4 = &DAT_008098d4;
  }
  piVar5 = FUN_0041d020(*(void **)(param_1 + 0x14),pcVar4,(char *)0x0);
  *(int **)(param_1 + 0x1c) = piVar5;
  iVar7 = *(int *)(*(int *)(param_1 + 0x14) + 0x108);
  if ((iVar7 != 1) && (iVar7 != 0)) {
    iVar7 = 1;
  }
  if ((DAT_00809a30 != 1) && (DAT_00809a30 != 0)) {
    DAT_00809a30 = 1;
  }
  if (DAT_00809a30 == iVar7) {
    iVar7 = 0;
    do {
      if ((&DAT_00809910)[iVar7 * 0x20] != '\0') {
        piVar5 = FUN_0041d020(*(void **)(param_1 + 0x14),&DAT_00809910 + iVar7 * 0x20,(char *)0x0);
        piVar5[0x47] = (&DAT_0080093c)[iVar7];
        if (iVar7 == 3) {
          pcVar4 = &DAT_008099d0;
          do {
            if (*pcVar4 != '\0') {
              piVar5 = FUN_0041d020(*(void **)(param_1 + 0x14),pcVar4,(char *)0x0);
              piVar5[0x47] = DAT_00800948;
            }
            pcVar4 = pcVar4 + 0x20;
          } while ((int)pcVar4 < 0x809a30);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 6);
    pcVar4 = &DAT_008099d0;
    do {
      if (*pcVar4 != '\0') {
        piVar5 = FUN_0041d020(*(void **)(param_1 + 0x14),pcVar4,(char *)0x0);
        iVar7 = _strncmp(&DAT_00800c9c,pcVar4,2);
        if (iVar7 == 0) {
          piVar5[0x47] = 0x36b5;
        }
        else {
          piVar5[0x47] = 0x36b6;
        }
      }
      pcVar4 = pcVar4 + 0x20;
    } while ((int)pcVar4 < 0x809a30);
  }
  else {
    iVar10 = 0;
    piVar5 = &DAT_0080093c;
    iVar7 = DAT_00809a30;
    do {
      cVar1 = (&DAT_00809910)[iVar10];
      if (cVar1 != '\0') {
        if (iVar7 == 0) {
          iVar7 = 0;
          while ((cVar1 != 'I' && (cVar1 != 'O'))) {
            iVar3 = iVar7 + iVar10;
            iVar7 = iVar7 + 1;
            cVar1 = (&DAT_00809911)[iVar3];
          }
          (&DAT_00809910)[iVar7 + iVar10] = 0x4f;
          (&DAT_00809911)[iVar10 + iVar7] = 0x75;
          iVar7 = iVar7 + 2;
          (&DAT_00809910)[iVar7 + iVar10] = 0x74;
        }
        else {
          iVar7 = 0;
          while ((cVar1 != 'O' && (cVar1 != 'I'))) {
            iVar3 = iVar7 + iVar10;
            iVar7 = iVar7 + 1;
            cVar1 = (&DAT_00809911)[iVar3];
          }
          (&DAT_00809910)[iVar7 + iVar10] = 0x49;
          iVar7 = iVar7 + 1;
          (&DAT_00809910)[iVar7 + iVar10] = 0x6e;
        }
        (&DAT_00809911)[iVar7 + iVar10] = 0;
        piVar6 = FUN_0041d020(*(void **)(param_1 + 0x14),&DAT_00809910 + iVar10,(char *)0x0);
        piVar6[0x47] = *piVar5;
        iVar7 = DAT_00809a30;
      }
      piVar5 = piVar5 + 1;
      iVar10 = iVar10 + 0x20;
    } while ((int)piVar5 < 0x800954);
    iVar7 = 0;
    do {
      piVar5 = (int *)(&DAT_008099d0 + iVar7);
      if ((&DAT_008099d0)[iVar7] != '\0') {
        FUN_00446c80(piVar5);
        if (DAT_00809a30 == 0) {
          iVar10 = 0;
          cVar1 = (char)*piVar5;
          while (cVar1 != 'I') {
            iVar3 = iVar10 + iVar7;
            iVar10 = iVar10 + 1;
            cVar1 = (&DAT_008099d1)[iVar3];
          }
          (&DAT_008099d0)[iVar10 + iVar7] = 0x4f;
          (&DAT_008099d1)[iVar7 + iVar10] = 0x75;
          iVar10 = iVar10 + 2;
          (&DAT_008099d0)[iVar10 + iVar7] = 0x74;
LAB_00406e81:
          (&DAT_008099d1)[iVar10 + iVar7] = 0;
        }
        else if (DAT_00809a30 == 1) {
          iVar10 = 0;
          cVar1 = (char)*piVar5;
          while (cVar1 != 'O') {
            iVar3 = iVar10 + iVar7;
            iVar10 = iVar10 + 1;
            cVar1 = (&DAT_008099d1)[iVar3];
          }
          (&DAT_008099d0)[iVar10 + iVar7] = 0x49;
          iVar10 = iVar10 + 1;
          (&DAT_008099d0)[iVar10 + iVar7] = 0x6e;
          goto LAB_00406e81;
        }
        piVar6 = FUN_0041d020(*(void **)(param_1 + 0x14),(char *)piVar5,(char *)0x0);
        iVar10 = _strncmp(&DAT_00800c9c,(char *)piVar5,2);
        if (iVar10 == 0) {
          piVar6[0x47] = 0x36b5;
        }
        else {
          piVar6[0x47] = 0x36b6;
        }
      }
      iVar7 = iVar7 + 0x20;
    } while (iVar7 < 0x60);
  }
  local_4 = 0xffffffff;
  DAT_00809a30 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x108);
  FUN_007dd9e0(local_14);
  ExceptionList = local_c;
  return;
}


