
/* ==== FUN_5002f1ca @ 5002f1ca ==== 
 * signature: HGLOBAL __stdcall FUN_5002f1ca(void)
 * body: 5002f1ca-5002f5cb
 */

HGLOBAL FUN_5002f1ca(void)

{
  ushort uVar1;
  FILE *in_EAX;
  size_t sVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  uint *puVar12;
  undefined4 *puVar13;
  bool in_ZF;
  undefined2 uStack00000004;
  undefined2 uStack00000006;
  long lStack00000008;
  HGLOBAL pvStack0000000c;
  uint uStack00000010;
  undefined2 uStack00000018;
  ushort uStack0000001a;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  undefined2 in_stack_00000028;
  byte bStack0000002a;
  undefined4 in_stack_0000002c;
  int in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  ushort uStack0000003c;
  uint in_stack_00000040;
  uint uStack00000044;
  short sStack00000048;
  undefined4 in_stack_0000004c;
  undefined2 in_stack_00000050;
  undefined2 in_stack_00000052;
  undefined2 in_stack_00000054;
  FILE *in_stack_0000005c;
  int in_stack_00000060;
  
  if (in_ZF) {
    lStack00000008 = *(long *)(in_stack_00000060 + 8);
    iVar11 = in_stack_00000060;
  }
  else {
    lStack00000008 = _ftell(in_EAX);
    iVar11 = in_stack_00000060;
  }
  if (in_stack_0000005c == (FILE *)0x0) {
    puVar4 = (undefined4 *)(*(int *)(iVar11 + 4) + *(int *)(iVar11 + 8));
    _sStack00000048 = *puVar4;
    in_stack_0000004c = puVar4[1];
    in_stack_00000050 = (undefined2)puVar4[2];
    in_stack_00000052 = (undefined2)((uint)puVar4[2] >> 0x10);
    in_stack_00000054 = *(undefined2 *)(puVar4 + 3);
    *(int *)(iVar11 + 8) = *(int *)(iVar11 + 8) + 0xe;
  }
  else {
    sVar2 = _fread(&stack0x00000048,1,0xe,in_stack_0000005c);
    if (sVar2 != 0xe) {
      return (HGLOBAL)0x0;
    }
  }
  if (sStack00000048 != 0x4d42) {
    in_stack_00000052 = 0;
    in_stack_00000054 = 0;
    if (in_stack_0000005c == (FILE *)0x0) {
      *(long *)(iVar11 + 8) = lStack00000008;
    }
    else {
      _fseek(in_stack_0000005c,lStack00000008,0);
    }
  }
  if (in_stack_0000005c == (FILE *)0x0) {
    puVar4 = (undefined4 *)(*(int *)(iVar11 + 4) + *(int *)(iVar11 + 8));
    puVar13 = &stack0x0000001c;
    for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar13 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar13 = puVar13 + 1;
    }
    *(int *)(iVar11 + 8) = *(int *)(iVar11 + 8) + 0x28;
  }
  else {
    sVar2 = _fread(&stack0x0000001c,1,0x28,in_stack_0000005c);
    if (sVar2 != 0x28) {
      return (HGLOBAL)0x0;
    }
  }
  if ((_uStack0000003c == 0) && (_bStack0000002a < 9)) {
    uVar1 = 1 << (bStack0000002a & 0x1f);
  }
  else {
    uVar1 = uStack0000003c;
  }
  uStack00000044 = in_stack_0000001c;
  if (in_stack_0000001c == 0xc) {
    in_stack_0000001c = 0x28;
    uStack00000018 = (undefined2)in_stack_00000024;
    in_stack_00000028 = uStack00000018;
    uStack0000001a = (ushort)(in_stack_00000024 >> 0x10);
    _bStack0000002a = uStack0000001a;
    uVar9 = in_stack_00000020 >> 0x10;
    _uStack0000003c = 1 << ((byte)(in_stack_00000024 >> 0x10) & 0x1f);
    in_stack_0000002c = 0;
    in_stack_00000030 = 0;
    in_stack_00000034 = 0;
    in_stack_00000038 = 0;
    in_stack_00000024 = uVar9;
    in_stack_00000040 = _uStack0000003c;
    if (in_stack_0000005c == (FILE *)0x0) {
      *(int *)(iVar11 + 8) = *(int *)(iVar11 + 8) + -0x1c;
      in_stack_00000020 = in_stack_00000020 & 0xffff;
    }
    else {
      in_stack_00000020 = in_stack_00000020 & 0xffff;
      _fseek(in_stack_0000005c,-0x1c,1);
    }
  }
  if (in_stack_00000030 == 0) {
    in_stack_00000030 =
         ((_bStack0000002a * in_stack_00000020 + 0x1f & 0xffffffe7) >> 3) * in_stack_00000024;
  }
  if (_uStack0000003c == 0) {
    if (_bStack0000002a < 9) {
      _uStack0000003c = (uint)(ushort)(1 << (bStack0000002a & 0x1f));
    }
    else {
      _uStack0000003c = 0;
    }
  }
  uVar9 = (uint)uVar1;
  pvStack0000000c = GlobalAlloc(2,in_stack_0000001c + uVar9 * 4);
  if (pvStack0000000c != (HGLOBAL)0x0) {
    puVar3 = GlobalLock(pvStack0000000c);
    uStack00000004 = SUB42(puVar3,0);
    uStack00000006 = (undefined2)((uint)puVar3 >> 0x10);
    puVar8 = &stack0x0000001c;
    puVar12 = puVar3;
    for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar12 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar12 = puVar12 + 1;
    }
    uVar6 = *puVar3;
    if (0x28 < uVar6) {
      if (in_stack_0000005c == (FILE *)0x0) {
        puVar8 = (uint *)(*(int *)(iVar11 + 4) + *(int *)(iVar11 + 8));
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
        *(uint *)(iVar11 + 8) = *(int *)(iVar11 + 8) + (*puVar3 - 0x28);
      }
      else {
        sVar2 = _fread(puVar3 + 400,1,uVar6 - 0x28,in_stack_0000005c);
        if (sVar2 - uVar6 != -0x28) {
          GlobalFree(pvStack0000000c);
          return (HGLOBAL)0x0;
        }
      }
    }
    _uStack00000004 =
         (undefined4 *)
         ((int)CONCAT22(uStack00000006,uStack00000004) +
         *(int *)CONCAT22(uStack00000006,uStack00000004));
    if (uVar1 != 0) {
      if (uStack00000044 == 0xc) {
        if (in_stack_0000005c == (FILE *)0x0) {
          uVar6 = uVar9 * 3;
          puVar4 = (undefined4 *)(*(int *)(iVar11 + 4) + *(int *)(iVar11 + 8));
          puVar13 = _uStack00000004;
          for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar13 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar13 = puVar13 + 1;
          }
          for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)puVar13 = *(undefined1 *)puVar4;
            puVar4 = (undefined4 *)((int)puVar4 + 1);
            puVar13 = (undefined4 *)((int)puVar13 + 1);
          }
          *(int *)(iVar11 + 8) = *(int *)(iVar11 + 8) + uVar6;
        }
        else {
          _fread(_uStack00000004,1,uVar9 * 3,in_stack_0000005c);
        }
        iVar5 = uVar9 - 1;
        if (-1 < iVar5) {
          puVar8 = _uStack00000004 + iVar5;
          puVar10 = (undefined1 *)(iVar5 * 3 + 2 + (int)_uStack00000004);
          do {
            iVar5 = iVar5 + -1;
            uStack00000010 = (uint)CONCAT12(*puVar10,*(undefined2 *)(puVar10 + -2));
            *puVar8 = uStack00000010;
            puVar8 = puVar8 + -1;
            puVar10 = puVar10 + -3;
          } while (-1 < iVar5);
        }
      }
      else if (in_stack_0000005c == (FILE *)0x0) {
        iVar5 = uVar9 * 4;
        puVar4 = (undefined4 *)(*(int *)(iVar11 + 4) + *(int *)(iVar11 + 8));
        puVar13 = _uStack00000004;
        for (; uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar13 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar13 = puVar13 + 1;
        }
        *(int *)(iVar11 + 8) = *(int *)(iVar11 + 8) + iVar5;
      }
      else {
        _fread(_uStack00000004,1,uVar9 << 2,in_stack_0000005c);
      }
    }
    if (CONCAT22(in_stack_00000054,in_stack_00000052) != 0) {
      if (in_stack_0000005c == (FILE *)0x0) {
        *(int *)(iVar11 + 8) = CONCAT22(in_stack_00000054,in_stack_00000052) + lStack00000008;
      }
      else {
        _fseek(in_stack_0000005c,CONCAT22(in_stack_00000054,in_stack_00000052) + lStack00000008,0);
      }
    }
    GlobalUnlock(pvStack0000000c);
    return pvStack0000000c;
  }
  return (HGLOBAL)0x0;
}


