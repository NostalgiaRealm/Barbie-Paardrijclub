
/* ==== FUN_54487a2f @ 54487a2f ==== 
 * signature: undefined __fastcall FUN_54487a2f(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, uint param_7)
 * body: 54487a2f-54487a46
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_54487a2f(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,uint param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int unaff_EBX;
  int iVar6;
  int iVar7;
  int unaff_EBP;
  int unaff_ESI;
  int iVar8;
  undefined1 *unaff_EDI;
  float10 in_ST0;
  float10 in_ST1;
  float10 in_ST2;
  float10 in_ST3;
  
  iVar8 = unaff_ESI + 2;
  iVar6 = unaff_EBX + DAT_544a4090;
  iVar5 = param_2 + unaff_EBP;
  do {
    unaff_EDI = unaff_EDI + 1;
    param_1 = param_1 + -1;
    if (param_1 == 0) {
      param_1 = DAT_544a40d4 + -0x10;
      bVar3 = DAT_544a40d4 < 0x10;
      DAT_544a40d4 = param_1;
      if (param_1 == 0 || bVar3) {
LAB_54487a42:
        FUN_54487bc3(param_3,param_4,param_5,param_6,param_7);
        return;
      }
      _DAT_544a4060 = DAT_544a4068;
      DAT_544a4070 = DAT_544a4078;
      while( true ) {
        DAT_544a40d4 = param_1;
        if (param_1 < 0x11) break;
        _DAT_544a4068 = (double)(in_ST0 * in_ST2 + (float10)_DAT_54498450);
        _DAT_544a4078 = (double)(in_ST0 * in_ST3 + (float10)_DAT_54498450);
        iVar5 = CONCAT22((short)DAT_544a4070,DAT_544a4060);
        iVar7 = CONCAT22((short)(DAT_544a4078 - DAT_544a4070 >> 4),
                         (short)(DAT_544a4068 - _DAT_544a4060 >> 4));
        in_ST1 = in_ST1 + (float10)_DAT_544a45a4;
        in_ST2 = in_ST2 + (float10)_DAT_544a459c;
        in_ST3 = in_ST3 + (float10)_DAT_544a45a0;
        in_ST0 = (float10)1 / in_ST1;
        iVar6 = iVar5 + iVar7 + iVar7;
        iVar4 = iVar6 + iVar7;
        uVar1 = *(undefined4 *)
                 (&DAT_544a4148 +
                 (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar7 + iVar5) >> 0x18),
                                                (char)((uint)(iVar5 + iVar7) >> 8)) + iVar8) * 4);
        uVar2 = *(undefined4 *)
                 (&DAT_544a4148 +
                 (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar5 + iVar7 * 2) >> 0x18),
                                                (char)((uint)iVar6 >> 8)) + iVar8) * 4);
        *unaff_EDI = (char)*(undefined4 *)
                            (&DAT_544a4148 +
                            (uint)*(byte *)((uint)CONCAT11((char)((uint)DAT_544a4070 >> 8),
                                                           (char)((uint)_DAT_544a4060 >> 8)) + iVar8
                                           ) * 4);
        unaff_EDI[1] = (char)uVar1;
        unaff_EDI[2] = (char)uVar2;
        iVar5 = iVar4 + iVar7 + iVar7;
        iVar6 = iVar5 + iVar7;
        uVar1 = *(undefined4 *)
                 (&DAT_544a4148 +
                 (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar7 + iVar4) >> 0x18),
                                                (char)((uint)(iVar4 + iVar7) >> 8)) + iVar8) * 4);
        uVar2 = *(undefined4 *)
                 (&DAT_544a4148 +
                 (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar4 + iVar7 * 2) >> 0x18),
                                                (char)((uint)iVar5 >> 8)) + iVar8) * 4);
        unaff_EDI[3] = (char)*(undefined4 *)
                              (&DAT_544a4148 +
                              (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar4 >> 0x18),
                                                             (char)((uint)iVar4 >> 8)) + iVar8) * 4)
        ;
        unaff_EDI[4] = (char)uVar1;
        unaff_EDI[5] = (char)uVar2;
        iVar5 = iVar6 + iVar7 + iVar7;
        iVar4 = iVar5 + iVar7;
        uVar1 = *(undefined4 *)
                 (&DAT_544a4148 +
                 (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar7 + iVar6) >> 0x18),
                                                (char)((uint)(iVar6 + iVar7) >> 8)) + iVar8) * 4);
        uVar2 = *(undefined4 *)
                 (&DAT_544a4148 +
                 (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar6 + iVar7 * 2) >> 0x18),
                                                (char)((uint)iVar5 >> 8)) + iVar8) * 4);
        unaff_EDI[6] = (char)*(undefined4 *)
                              (&DAT_544a4148 +
                              (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar6 >> 0x18),
                                                             (char)((uint)iVar6 >> 8)) + iVar8) * 4)
        ;
        unaff_EDI[7] = (char)uVar1;
        unaff_EDI[8] = (char)uVar2;
        iVar5 = iVar4 + iVar7 + iVar7;
        iVar6 = iVar5 + iVar7;
        uVar1 = *(undefined4 *)
                 (&DAT_544a4148 +
                 (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar7 + iVar4) >> 0x18),
                                                (char)((uint)(iVar4 + iVar7) >> 8)) + iVar8) * 4);
        uVar2 = *(undefined4 *)
                 (&DAT_544a4148 +
                 (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar4 + iVar7 * 2) >> 0x18),
                                                (char)((uint)iVar5 >> 8)) + iVar8) * 4);
        unaff_EDI[9] = (char)*(undefined4 *)
                              (&DAT_544a4148 +
                              (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar4 >> 0x18),
                                                             (char)((uint)iVar4 >> 8)) + iVar8) * 4)
        ;
        unaff_EDI[10] = (char)uVar1;
        unaff_EDI[0xb] = (char)uVar2;
        iVar5 = iVar6 + iVar7 + iVar7;
        iVar4 = iVar5 + iVar7;
        uVar1 = *(undefined4 *)
                 (&DAT_544a4148 +
                 (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar7 + iVar6) >> 0x18),
                                                (char)((uint)(iVar6 + iVar7) >> 8)) + iVar8) * 4);
        uVar2 = *(undefined4 *)
                 (&DAT_544a4148 +
                 (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar6 + iVar7 * 2) >> 0x18),
                                                (char)((uint)iVar5 >> 8)) + iVar8) * 4);
        unaff_EDI[0xc] =
             (char)*(undefined4 *)
                    (&DAT_544a4148 +
                    (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar6 >> 0x18),
                                                   (char)((uint)iVar6 >> 8)) + iVar8) * 4);
        unaff_EDI[0xd] = (char)uVar1;
        unaff_EDI[0xe] = (char)uVar2;
        unaff_EDI[0xf] =
             (char)*(undefined4 *)
                    (&DAT_544a4148 +
                    (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar4 >> 0x18),
                                                   (char)((uint)iVar4 >> 8)) + iVar8) * 4);
        unaff_EDI = unaff_EDI + 0x10;
        param_1 = DAT_544a40d4 + -0x10;
        if (param_1 == 0 || DAT_544a40d4 < 0x10) goto LAB_54487a42;
        _DAT_544a4060 = DAT_544a4068;
        DAT_544a4070 = DAT_544a4078;
      }
      _DAT_544a4068 = (double)(in_ST0 * in_ST2 + (float10)_DAT_54498450);
      _DAT_544a4078 = (double)(in_ST0 * in_ST3 + (float10)_DAT_54498450);
      iVar5 = CONCAT22((short)DAT_544a4070,DAT_544a4060);
      unaff_EBP = CONCAT22((short)(DAT_544a4078 - DAT_544a4070 >> 4),
                           (short)(DAT_544a4068 - _DAT_544a4060 >> 4));
      in_ST1 = in_ST1 + (float10)_DAT_544a45a4;
      in_ST2 = in_ST2 + (float10)_DAT_544a459c;
      in_ST3 = in_ST3 + (float10)_DAT_544a45a0;
      in_ST0 = (float10)1 / in_ST1;
      iVar6 = 0;
    }
    iVar6 = CONCAT31((int3)((uint)iVar6 >> 8),
                     *(undefined1 *)
                      ((uint)CONCAT11((char)((uint)iVar5 >> 0x18),(char)((uint)iVar5 >> 8)) + iVar8)
                    );
    iVar5 = iVar5 + unaff_EBP;
    *unaff_EDI = (char)*(undefined4 *)(&DAT_544a4148 + iVar6 * 4);
  } while( true );
}


