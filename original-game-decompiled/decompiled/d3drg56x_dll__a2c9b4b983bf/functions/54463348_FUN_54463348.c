
/* ==== FUN_54463348 @ 54463348 ==== 
 * signature: undefined __cdecl FUN_54463348(int param_1)
 * body: 54463348-5446335e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_54463348(int param_1)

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
    DAT_54488f8c = 1;
    if (((unaff_EBP & 2) == 0) && (DAT_54488f8c = 5, (unaff_EBP & 0x20) == 0)) {
      DAT_54488f8c = 3;
    }
  }
  else {
    DAT_54488f8c = 0xb;
  }
  if ((unaff_EBP & 0x4000) == 0) {
    if ((unaff_EBP & 0x8000) != 0) {
      DAT_54488f8c = DAT_54488f8c + 0x20;
    }
  }
  else {
    DAT_54488f8c = DAT_54488f8c + 0x10;
  }
  if ((unaff_EBP & 0x20) != 0) {
    uVar4 = FUN_544715ff();
    if ((uVar4 ^ DAT_54488f8c) != DAT_544884d0) {
      DAT_544884d0 = uVar4 ^ DAT_54488f8c;
      FUN_54471598();
    }
  }
  DAT_54488ed8._0_4_ = *(uint *)(*(int *)(unaff_ESI + 200) + 0x2c) & 0xfffffff8;
  _DAT_54488ed0 = *(uint *)(*(int *)(unaff_ESI + 200) + 0xc) & 0xfffffff8;
  DAT_54488ed8._4_4_ = *(uint *)(*(int *)(unaff_ESI + 0xcc) + 0x2c) & 0xfffffff8;
  _DAT_54488ed4 = *(uint *)(*(int *)(unaff_ESI + 0xcc) + 0xc) & 0xfffffff8;
  uVar4 = unaff_retaddr >> 1;
  uStack0000000c = unaff_retaddr;
  do {
    while( true ) {
      sVar1 = (short)((ulonglong)DAT_54488d70 >> 0x10);
      sVar2 = (short)((ulonglong)DAT_54488d70 >> 0x20);
      sVar3 = (short)((ulonglong)DAT_54488d70 >> 0x30);
      if (uVar4 == 0) {
        if ((uStack0000000c & 1) != 0) {
          uVar8 = psllw(*in_stack_00000034,5);
          uVar18 = psllw(*in_stack_00000034,5);
          puVar5 = (ulonglong *)((uint)(ushort)uVar8 + in_stack_00000030);
          puVar10 = (ulonglong *)((uint)(ushort)((ulonglong)uVar8 >> 0x10) + in_stack_00000030);
          _DAT_54488e60 = CONCAT44(puVar10,puVar5);
          puVar13 = (ulonglong *)((uint)(ushort)((ulonglong)uVar8 >> 0x20) + in_stack_00000030);
          puVar15 = (ulonglong *)((uint)(ushort)((ulonglong)uVar18 >> 0x20) + in_stack_00000030);
          _DAT_54488e70 = CONCAT44(puVar15,puVar13);
          puVar17 = (ulonglong *)((uint)(ushort)uVar18 + in_stack_00000030);
          puVar19 = (ulonglong *)((uint)(ushort)((ulonglong)uVar18 >> 0x10) + in_stack_00000030);
          _DAT_54488e68 = CONCAT44(puVar19,puVar17);
          uVar9 = *puVar5 & DAT_54488d40;
          uVar14 = *puVar10 & DAT_54488d40;
          iVar6 = (int)uVar9;
          iVar11 = (int)(uVar9 >> 0x20);
          uVar9 = *puVar17 & DAT_54488d40;
          uVar20 = *puVar19 & DAT_54488d40;
          iVar7 = (int)uVar9;
          iVar12 = (int)(uVar9 >> 0x20);
          uVar9 = *puVar15 & DAT_54488d40;
          uVar8 = packssdw(CONCAT44((int)(uVar14 >> 0x20) - iVar11 >> 8,(int)uVar14 - iVar6 >> 8),
                           CONCAT44((int)(uVar20 >> 0x20) - iVar12 >> 8,(int)uVar20 - iVar7 >> 8));
          uVar9 = packssdw(CONCAT44((int)((*puVar13 & DAT_54488d40) >> 0x20) - iVar11 >> 8,
                                    (int)(*puVar13 & DAT_54488d40) - iVar6 >> 8),
                           CONCAT44((int)(uVar9 >> 0x20) - iVar12 >> 8,(int)uVar9 - iVar7 >> 8));
          uVar9 = uVar9 ^ _DAT_54488d68;
          uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
          _DAT_54488010 =
               pmaddwd(CONCAT44(uVar4 >> 0x10,(uint)uVar8 >> 0x10) |
                       CONCAT44(uVar4 << 0x10,(uint)uVar8 << 0x10),
                       CONCAT26((short)(uVar9 >> 0x30) + sVar3,
                                CONCAT24((short)(uVar9 >> 0x20) + sVar2,
                                         CONCAT22((short)(uVar9 >> 0x10) + sVar1,
                                                  (short)uVar9 + (short)DAT_54488d70))));
          if (0 < (int)_DAT_54488010) {
            FUN_5446367e((uint)puVar13);
          }
        }
        return;
      }
      uVar8 = psllw(*in_stack_00000034,5);
      uVar18 = psllw(*(undefined8 *)((int)in_stack_00000034 + param_1),5);
      puVar5 = (ulonglong *)((uint)(ushort)uVar8 + in_stack_00000030);
      puVar10 = (ulonglong *)((uint)(ushort)((ulonglong)uVar8 >> 0x10) + in_stack_00000030);
      _DAT_54488e60 = CONCAT44(puVar10,puVar5);
      puVar13 = (ulonglong *)((uint)(ushort)((ulonglong)uVar8 >> 0x20) + in_stack_00000030);
      puVar15 = (ulonglong *)((uint)(ushort)((ulonglong)uVar18 >> 0x20) + in_stack_00000030);
      _DAT_54488e70 = CONCAT44(puVar15,puVar13);
      puVar17 = (ulonglong *)((uint)(ushort)uVar18 + in_stack_00000030);
      puVar19 = (ulonglong *)((uint)(ushort)((ulonglong)uVar18 >> 0x10) + in_stack_00000030);
      _DAT_54488e68 = CONCAT44(puVar19,puVar17);
      uVar9 = *puVar5 & DAT_54488d40;
      uVar14 = *puVar10 & DAT_54488d40;
      iVar6 = (int)uVar9;
      iVar11 = (int)(uVar9 >> 0x20);
      uVar9 = *puVar17 & DAT_54488d40;
      uVar20 = *puVar19 & DAT_54488d40;
      iVar7 = (int)uVar9;
      iVar12 = (int)(uVar9 >> 0x20);
      uVar8 = packssdw(CONCAT44((int)(uVar14 >> 0x20) - iVar11 >> 8,(int)uVar14 - iVar6 >> 8),
                       CONCAT44((int)(uVar20 >> 0x20) - iVar12 >> 8,(int)uVar20 - iVar7 >> 8));
      uVar9 = packssdw(CONCAT44((int)((*puVar13 & DAT_54488d40) >> 0x20) - iVar11 >> 8,
                                (int)(*puVar13 & DAT_54488d40) - iVar6 >> 8),
                       CONCAT44((int)((*puVar15 & DAT_54488d40) >> 0x20) - iVar12 >> 8,
                                (int)(*puVar15 & DAT_54488d40) - iVar7 >> 8));
      uVar9 = uVar9 ^ _DAT_54488d68;
      uVar16 = (uint)((ulonglong)uVar8 >> 0x20);
      _DAT_54488010 =
           pmaddwd(CONCAT44(uVar16 >> 0x10,(uint)uVar8 >> 0x10) |
                   CONCAT44(uVar16 << 0x10,(uint)uVar8 << 0x10),
                   CONCAT26((short)(uVar9 >> 0x30) + sVar3,
                            CONCAT24((short)(uVar9 >> 0x20) + sVar2,
                                     CONCAT22((short)(uVar9 >> 0x10) + sVar1,
                                              (short)uVar9 + (short)DAT_54488d70))));
      in_stack_00000034 = (undefined8 *)((int)in_stack_00000034 + param_1 + param_1);
      uVar9 = packssdw(_DAT_54488010,_DAT_54488010);
      if (((uint)uVar9 & 0x80008000) != 0x80008000) break;
joined_r0x54463562:
      uVar4 = uVar4 - 1;
    }
    if ((uVar9 & 0x80008000) == 0) {
      FUN_5446367e((uint)puVar13);
LAB_5446354d:
      _DAT_54488010 = CONCAT44(DAT_54488014,DAT_54488014);
      FUN_5446367e((uint)puVar15);
      goto joined_r0x54463562;
    }
    if ((uVar9 & 0x80000000) == 0) goto LAB_5446354d;
    FUN_5446367e((uint)puVar13);
    uVar4 = uVar4 - 1;
  } while( true );
}


