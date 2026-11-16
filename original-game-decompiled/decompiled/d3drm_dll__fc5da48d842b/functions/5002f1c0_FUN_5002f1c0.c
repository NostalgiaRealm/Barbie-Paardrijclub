
/* ==== FUN_5002f1c0 @ 5002f1c0 ==== 
 * signature: HGLOBAL __stdcall FUN_5002f1c0(FILE * param_1, int param_2)
 * body: 5002f1c0-5002f1c9
 */

HGLOBAL FUN_5002f1c0(FILE *param_1,int param_2)

{
  ushort uVar1;
  int _Offset;
  size_t sVar2;
  HGLOBAL hMem;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  uint uStack_48;
  undefined2 uStack_40;
  ushort uStack_3e;
  uint auStack_3c [3];
  undefined2 uStack_30;
  ushort uStack_2e;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined2 uStack_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  if (param_1 == (FILE *)0x0) {
    _Offset = *(int *)(param_2 + 8);
    puVar4 = (undefined4 *)(*(int *)(param_2 + 4) + *(int *)(param_2 + 8));
    uStack_10 = *puVar4;
    uStack_c = puVar4[1];
    uStack_8 = (undefined2)puVar4[2];
    uStack_6 = (undefined2)((uint)puVar4[2] >> 0x10);
    uStack_4 = *(undefined2 *)(puVar4 + 3);
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0xe;
  }
  else {
    _Offset = _ftell(param_1);
    sVar2 = _fread(&uStack_10,1,0xe,param_1);
    if (sVar2 != 0xe) {
      return (HGLOBAL)0x0;
    }
  }
  if ((short)uStack_10 != 0x4d42) {
    uStack_6 = 0;
    uStack_4 = 0;
    if (param_1 == (FILE *)0x0) {
      *(int *)(param_2 + 8) = _Offset;
    }
    else {
      _fseek(param_1,_Offset,0);
    }
  }
  if (param_1 == (FILE *)0x0) {
    puVar8 = (uint *)(*(int *)(param_2 + 4) + *(int *)(param_2 + 8));
    puVar12 = auStack_3c;
    for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar12 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar12 = puVar12 + 1;
    }
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0x28;
  }
  else {
    sVar2 = _fread(auStack_3c,1,0x28,param_1);
    if (sVar2 != 0x28) {
      return (HGLOBAL)0x0;
    }
  }
  if ((uStack_1c == 0) && (uStack_2e < 9)) {
    uVar1 = 1 << ((byte)uStack_2e & 0x1f);
  }
  else {
    uVar1 = (ushort)uStack_1c;
  }
  uStack_14 = auStack_3c[0];
  if (auStack_3c[0] == 0xc) {
    auStack_3c[0] = 0x28;
    uStack_40 = (undefined2)auStack_3c[2];
    uStack_30 = uStack_40;
    uStack_3e = (ushort)(auStack_3c[2] >> 0x10);
    uStack_2e = uStack_3e;
    uVar9 = auStack_3c[1] >> 0x10;
    uStack_1c = 1 << ((byte)(auStack_3c[2] >> 0x10) & 0x1f);
    uStack_2c = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    auStack_3c[2] = uVar9;
    uStack_18 = uStack_1c;
    if (param_1 == (FILE *)0x0) {
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -0x1c;
      auStack_3c[1] = auStack_3c[1] & 0xffff;
    }
    else {
      auStack_3c[1] = auStack_3c[1] & 0xffff;
      _fseek(param_1,-0x1c,1);
    }
  }
  if (iStack_28 == 0) {
    iStack_28 = ((uStack_2e * auStack_3c[1] + 0x1f & 0xffffffe7) >> 3) * auStack_3c[2];
  }
  if (uStack_1c == 0) {
    if (uStack_2e < 9) {
      uStack_1c = (uint)(ushort)(1 << ((byte)uStack_2e & 0x1f));
    }
    else {
      uStack_1c = 0;
    }
  }
  uVar9 = (uint)uVar1;
  hMem = GlobalAlloc(2,auStack_3c[0] + uVar9 * 4);
  if (hMem == (HGLOBAL)0x0) {
    return (HGLOBAL)0x0;
  }
  puVar3 = GlobalLock(hMem);
  puVar8 = auStack_3c;
  puVar12 = puVar3;
  for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar12 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar12 = puVar12 + 1;
  }
  uVar6 = *puVar3;
  if (0x28 < uVar6) {
    if (param_1 == (FILE *)0x0) {
      puVar8 = (uint *)(*(int *)(param_2 + 4) + *(int *)(param_2 + 8));
      puVar12 = puVar3 + 400;
      for (uVar7 = uVar6 - 0x28 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar12 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar12 = puVar12 + 1;
      }
      for (uVar6 = uVar6 - 0x28 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(char *)puVar12 = (char)*puVar8;
        puVar8 = (uint *)((int)puVar8 + 1);
        puVar12 = (uint *)((int)puVar12 + 1);
      }
      *(uint *)(param_2 + 8) = *(int *)(param_2 + 8) + (*puVar3 - 0x28);
    }
    else {
      sVar2 = _fread(puVar3 + 400,1,uVar6 - 0x28,param_1);
      if (sVar2 - uVar6 != -0x28) {
        GlobalFree(hMem);
        return (HGLOBAL)0x0;
      }
    }
  }
  puVar4 = (undefined4 *)((int)puVar3 + *puVar3);
  if (uVar1 != 0) {
    if (uStack_14 == 0xc) {
      if (param_1 == (FILE *)0x0) {
        uVar6 = uVar9 * 3;
        puVar11 = (undefined4 *)(*(int *)(param_2 + 4) + *(int *)(param_2 + 8));
        puVar13 = puVar4;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar13 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        }
        for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined1 *)puVar13 = *(undefined1 *)puVar11;
          puVar11 = (undefined4 *)((int)puVar11 + 1);
          puVar13 = (undefined4 *)((int)puVar13 + 1);
        }
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + uVar6;
      }
      else {
        _fread(puVar4,1,uVar9 * 3,param_1);
      }
      iVar5 = uVar9 - 1;
      if (-1 < iVar5) {
        puVar8 = puVar4 + iVar5;
        puVar10 = (undefined1 *)(iVar5 * 3 + 2 + (int)puVar4);
        do {
          iVar5 = iVar5 + -1;
          uStack_48 = (uint)CONCAT12(*puVar10,*(undefined2 *)(puVar10 + -2));
          *puVar8 = uStack_48;
          puVar8 = puVar8 + -1;
          puVar10 = puVar10 + -3;
        } while (-1 < iVar5);
      }
    }
    else if (param_1 == (FILE *)0x0) {
      iVar5 = uVar9 * 4;
      puVar11 = (undefined4 *)(*(int *)(param_2 + 4) + *(int *)(param_2 + 8));
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar4 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar4 = puVar4 + 1;
      }
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar5;
    }
    else {
      _fread(puVar4,1,uVar9 << 2,param_1);
    }
  }
  if (CONCAT22(uStack_4,uStack_6) != 0) {
    if (param_1 == (FILE *)0x0) {
      *(int *)(param_2 + 8) = CONCAT22(uStack_4,uStack_6) + _Offset;
    }
    else {
      _fseek(param_1,CONCAT22(uStack_4,uStack_6) + _Offset,0);
    }
  }
  GlobalUnlock(hMem);
  return hMem;
}


