
/* ==== FUN_54474df4 @ 54474df4 ==== 
 * signature: undefined __cdecl FUN_54474df4(int param_1)
 * body: 54474df4-54474e0a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_54474df4(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  uint unaff_EBP;
  int unaff_ESI;
  ulonglong *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong *puVar10;
  ulonglong uVar9;
  int iVar11;
  int iVar12;
  ulonglong *puVar13;
  ulonglong *puVar15;
  ulonglong uVar14;
  uint uVar16;
  ulonglong *puVar17;
  undefined8 uVar18;
  ulonglong *puVar19;
  ulonglong uVar20;
  uint unaff_retaddr;
  uint uStack0000000c;
  int in_stack_00000030;
  undefined8 *in_stack_00000034;
  
  if (((unaff_EBP & 0x20) == 0) || ((unaff_EBP & 0x40) == 0)) {
    DAT_5448a25c = 1;
    if (((unaff_EBP & 2) == 0) && (DAT_5448a25c = 5, (unaff_EBP & 0x20) == 0)) {
      DAT_5448a25c = 3;
    }
  }
  else {
    DAT_5448a25c = 0xb;
  }
  if ((unaff_EBP & 0x20) != 0) {
    uVar4 = FUN_54479f0f();
    if ((uVar4 ^ DAT_5448a25c) != DAT_544897a0) {
      DAT_544897a0 = uVar4 ^ DAT_5448a25c;
      FUN_54479ea8();
    }
  }
  DAT_5448a1a8._0_4_ = *(uint *)(*(int *)(unaff_ESI + 200) + 0x2c) & 0xfffffff8;
  _DAT_5448a1a0 = *(uint *)(*(int *)(unaff_ESI + 200) + 0xc) & 0xfffffff8;
  uVar4 = unaff_retaddr >> 1;
  uStack0000000c = unaff_retaddr;
  do {
    while( true ) {
      sVar1 = (short)((ulonglong)DAT_5448a040 >> 0x10);
      sVar2 = (short)((ulonglong)DAT_5448a040 >> 0x20);
      sVar3 = (short)((ulonglong)DAT_5448a040 >> 0x30);
      if (uVar4 == 0) {
        if ((uStack0000000c & 1) != 0) {
          uVar8 = psllw(*in_stack_00000034,5);
          uVar18 = psllw(*in_stack_00000034,5);
          puVar5 = (ulonglong *)((uint)(ushort)uVar8 + in_stack_00000030);
          puVar10 = (ulonglong *)((uint)(ushort)((ulonglong)uVar8 >> 0x10) + in_stack_00000030);
          _DAT_5448a130 = CONCAT44(puVar10,puVar5);
          puVar13 = (ulonglong *)((uint)(ushort)((ulonglong)uVar8 >> 0x20) + in_stack_00000030);
          puVar15 = (ulonglong *)((uint)(ushort)((ulonglong)uVar18 >> 0x20) + in_stack_00000030);
          _DAT_5448a140 = CONCAT44(puVar15,puVar13);
          puVar17 = (ulonglong *)((uint)(ushort)uVar18 + in_stack_00000030);
          puVar19 = (ulonglong *)((uint)(ushort)((ulonglong)uVar18 >> 0x10) + in_stack_00000030);
          _DAT_5448a138 = CONCAT44(puVar19,puVar17);
          uVar9 = *puVar5 & DAT_5448a010;
          uVar14 = *puVar10 & DAT_5448a010;
          iVar6 = (int)uVar9;
          iVar11 = (int)(uVar9 >> 0x20);
          uVar9 = *puVar17 & DAT_5448a010;
          uVar20 = *puVar19 & DAT_5448a010;
          iVar7 = (int)uVar9;
          iVar12 = (int)(uVar9 >> 0x20);
          uVar9 = *puVar15 & DAT_5448a010;
          uVar8 = packssdw(CONCAT44((int)(uVar14 >> 0x20) - iVar11 >> 8,(int)uVar14 - iVar6 >> 8),
                           CONCAT44((int)(uVar20 >> 0x20) - iVar12 >> 8,(int)uVar20 - iVar7 >> 8));
          uVar9 = packssdw(CONCAT44((int)((*puVar13 & DAT_5448a010) >> 0x20) - iVar11 >> 8,
                                    (int)(*puVar13 & DAT_5448a010) - iVar6 >> 8),
                           CONCAT44((int)(uVar9 >> 0x20) - iVar12 >> 8,(int)uVar9 - iVar7 >> 8));
          uVar9 = uVar9 ^ _DAT_5448a038;
          uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
          _DAT_544892e0 =
               pmaddwd(CONCAT44(uVar4 >> 0x10,(uint)uVar8 >> 0x10) |
                       CONCAT44(uVar4 << 0x10,(uint)uVar8 << 0x10),
                       CONCAT26((short)(uVar9 >> 0x30) + sVar3,
                                CONCAT24((short)(uVar9 >> 0x20) + sVar2,
                                         CONCAT22((short)(uVar9 >> 0x10) + sVar1,
                                                  (short)uVar9 + (short)DAT_5448a040))));
          if (0 < (int)_DAT_544892e0) {
            FUN_544750f5((uint)puVar13);
          }
        }
        return;
      }
      uVar8 = psllw(*in_stack_00000034,5);
      uVar18 = psllw(*(undefined8 *)((int)in_stack_00000034 + param_1),5);
      puVar5 = (ulonglong *)((uint)(ushort)uVar8 + in_stack_00000030);
      puVar10 = (ulonglong *)((uint)(ushort)((ulonglong)uVar8 >> 0x10) + in_stack_00000030);
      _DAT_5448a130 = CONCAT44(puVar10,puVar5);
      puVar13 = (ulonglong *)((uint)(ushort)((ulonglong)uVar8 >> 0x20) + in_stack_00000030);
      puVar15 = (ulonglong *)((uint)(ushort)((ulonglong)uVar18 >> 0x20) + in_stack_00000030);
      _DAT_5448a140 = CONCAT44(puVar15,puVar13);
      puVar17 = (ulonglong *)((uint)(ushort)uVar18 + in_stack_00000030);
      puVar19 = (ulonglong *)((uint)(ushort)((ulonglong)uVar18 >> 0x10) + in_stack_00000030);
      _DAT_5448a138 = CONCAT44(puVar19,puVar17);
      uVar9 = *puVar5 & DAT_5448a010;
      uVar14 = *puVar10 & DAT_5448a010;
      iVar6 = (int)uVar9;
      iVar11 = (int)(uVar9 >> 0x20);
      uVar9 = *puVar17 & DAT_5448a010;
      uVar20 = *puVar19 & DAT_5448a010;
      iVar7 = (int)uVar9;
      iVar12 = (int)(uVar9 >> 0x20);
      uVar8 = packssdw(CONCAT44((int)(uVar14 >> 0x20) - iVar11 >> 8,(int)uVar14 - iVar6 >> 8),
                       CONCAT44((int)(uVar20 >> 0x20) - iVar12 >> 8,(int)uVar20 - iVar7 >> 8));
      uVar9 = packssdw(CONCAT44((int)((*puVar13 & DAT_5448a010) >> 0x20) - iVar11 >> 8,
                                (int)(*puVar13 & DAT_5448a010) - iVar6 >> 8),
                       CONCAT44((int)((*puVar15 & DAT_5448a010) >> 0x20) - iVar12 >> 8,
                                (int)(*puVar15 & DAT_5448a010) - iVar7 >> 8));
      uVar9 = uVar9 ^ _DAT_5448a038;
      uVar16 = (uint)((ulonglong)uVar8 >> 0x20);
      _DAT_544892e0 =
           pmaddwd(CONCAT44(uVar16 >> 0x10,(uint)uVar8 >> 0x10) |
                   CONCAT44(uVar16 << 0x10,(uint)uVar8 << 0x10),
                   CONCAT26((short)(uVar9 >> 0x30) + sVar3,
                            CONCAT24((short)(uVar9 >> 0x20) + sVar2,
                                     CONCAT22((short)(uVar9 >> 0x10) + sVar1,
                                              (short)uVar9 + (short)DAT_5448a040))));
      in_stack_00000034 = (undefined8 *)((int)in_stack_00000034 + param_1 + param_1);
      uVar9 = packssdw(_DAT_544892e0,_DAT_544892e0);
      if (((uint)uVar9 & 0x80008000) != 0x80008000) break;
joined_r0x54474fd9:
      uVar4 = uVar4 - 1;
    }
    if ((uVar9 & 0x80008000) == 0) {
      FUN_544750f5((uint)puVar13);
LAB_54474fc4:
      _DAT_544892e0 = CONCAT44(DAT_544892e4,DAT_544892e4);
      FUN_544750f5((uint)puVar15);
      goto joined_r0x54474fd9;
    }
    if ((uVar9 & 0x80000000) == 0) goto LAB_54474fc4;
    FUN_544750f5((uint)puVar13);
    uVar4 = uVar4 - 1;
  } while( true );
}


