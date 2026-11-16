
/* ==== FUN_54487e6e @ 54487e6e ==== 
 * signature: undefined __fastcall FUN_54487e6e(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, uint param_7)
 * body: 54487e6e-54487e85
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_54487e6e(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,uint param_7)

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
  undefined2 *unaff_EDI;
  float10 in_ST0;
  float10 in_ST1;
  float10 in_ST2;
  float10 in_ST3;
  
  iVar8 = unaff_ESI + 2;
  iVar6 = unaff_EBX + DAT_544a5090;
  iVar5 = param_2 + unaff_EBP;
  do {
    unaff_EDI = unaff_EDI + 1;
    param_1 = param_1 + -1;
    if (param_1 == 0) {
      param_1 = DAT_544a50d4 + -0x10;
      bVar3 = DAT_544a50d4 < 0x10;
      DAT_544a50d4 = param_1;
      if (param_1 == 0 || bVar3) {
LAB_54487e81:
        FUN_54488005(param_3,param_4,param_5,param_6,param_7);
        return;
      }
      _DAT_544a5060 = DAT_544a5068;
      DAT_544a5070 = DAT_544a5078;
      while( true ) {
        DAT_544a50d4 = param_1;
        if (param_1 < 0x11) break;
        _DAT_544a5068 = (double)(in_ST0 * in_ST2 + (float10)_DAT_54499450);
        _DAT_544a5078 = (double)(in_ST0 * in_ST3 + (float10)_DAT_54499450);
        iVar5 = CONCAT22((short)DAT_544a5070,DAT_544a5060);
        iVar7 = CONCAT22((short)(DAT_544a5078 - DAT_544a5070 >> 4),
                         (short)(DAT_544a5068 - _DAT_544a5060 >> 4));
        in_ST1 = in_ST1 + (float10)_DAT_544a55a4;
        in_ST2 = in_ST2 + (float10)_DAT_544a559c;
        in_ST3 = in_ST3 + (float10)_DAT_544a55a0;
        in_ST0 = (float10)1 / in_ST1;
        iVar6 = iVar5 + iVar7 + iVar7;
        iVar4 = iVar6 + iVar7;
        uVar1 = *(undefined4 *)
                 (&DAT_544a5148 +
                 (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar7 + iVar5) >> 0x18),
                                                (char)((uint)(iVar5 + iVar7) >> 8)) + iVar8) * 4);
        uVar2 = *(undefined4 *)
                 (&DAT_544a5148 +
                 (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar5 + iVar7 * 2) >> 0x18),
                                                (char)((uint)iVar6 >> 8)) + iVar8) * 4);
        *unaff_EDI = (short)*(undefined4 *)
                             (&DAT_544a5148 +
                             (uint)*(byte *)((uint)CONCAT11((char)((uint)DAT_544a5070 >> 8),
                                                            (char)((uint)_DAT_544a5060 >> 8)) +
                                            iVar8) * 4);
        unaff_EDI[1] = (short)uVar1;
        unaff_EDI[2] = (short)uVar2;
        iVar5 = iVar4 + iVar7 + iVar7;
        iVar6 = iVar5 + iVar7;
        uVar1 = *(undefined4 *)
                 (&DAT_544a5148 +
                 (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar7 + iVar4) >> 0x18),
                                                (char)((uint)(iVar4 + iVar7) >> 8)) + iVar8) * 4);
        uVar2 = *(undefined4 *)
                 (&DAT_544a5148 +
                 (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar4 + iVar7 * 2) >> 0x18),
                                                (char)((uint)iVar5 >> 8)) + iVar8) * 4);
        unaff_EDI[3] = (short)*(undefined4 *)
                               (&DAT_544a5148 +
                               (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar4 >> 0x18),
                                                              (char)((uint)iVar4 >> 8)) + iVar8) * 4
                               );
        unaff_EDI[4] = (short)uVar1;
        unaff_EDI[5] = (short)uVar2;
        iVar5 = iVar6 + iVar7 + iVar7;
        iVar4 = iVar5 + iVar7;
        uVar1 = *(undefined4 *)
                 (&DAT_544a5148 +
                 (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar7 + iVar6) >> 0x18),
                                                (char)((uint)(iVar6 + iVar7) >> 8)) + iVar8) * 4);
        uVar2 = *(undefined4 *)
                 (&DAT_544a5148 +
                 (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar6 + iVar7 * 2) >> 0x18),
                                                (char)((uint)iVar5 >> 8)) + iVar8) * 4);
        unaff_EDI[6] = (short)*(undefined4 *)
                               (&DAT_544a5148 +
                               (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar6 >> 0x18),
                                                              (char)((uint)iVar6 >> 8)) + iVar8) * 4
                               );
        unaff_EDI[7] = (short)uVar1;
        unaff_EDI[8] = (short)uVar2;
        iVar5 = iVar4 + iVar7 + iVar7;
        iVar6 = iVar5 + iVar7;
        uVar1 = *(undefined4 *)
                 (&DAT_544a5148 +
                 (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar7 + iVar4) >> 0x18),
                                                (char)((uint)(iVar4 + iVar7) >> 8)) + iVar8) * 4);
        uVar2 = *(undefined4 *)
                 (&DAT_544a5148 +
                 (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar4 + iVar7 * 2) >> 0x18),
                                                (char)((uint)iVar5 >> 8)) + iVar8) * 4);
        unaff_EDI[9] = (short)*(undefined4 *)
                               (&DAT_544a5148 +
                               (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar4 >> 0x18),
                                                              (char)((uint)iVar4 >> 8)) + iVar8) * 4
                               );
        unaff_EDI[10] = (short)uVar1;
        unaff_EDI[0xb] = (short)uVar2;
        iVar5 = iVar6 + iVar7 + iVar7;
        iVar4 = iVar5 + iVar7;
        uVar1 = *(undefined4 *)
                 (&DAT_544a5148 +
                 (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar7 + iVar6) >> 0x18),
                                                (char)((uint)(iVar6 + iVar7) >> 8)) + iVar8) * 4);
        uVar2 = *(undefined4 *)
                 (&DAT_544a5148 +
                 (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar6 + iVar7 * 2) >> 0x18),
                                                (char)((uint)iVar5 >> 8)) + iVar8) * 4);
        unaff_EDI[0xc] =
             (short)*(undefined4 *)
                     (&DAT_544a5148 +
                     (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar6 >> 0x18),
                                                    (char)((uint)iVar6 >> 8)) + iVar8) * 4);
        unaff_EDI[0xd] = (short)uVar1;
        unaff_EDI[0xe] = (short)uVar2;
        unaff_EDI[0xf] =
             (short)*(undefined4 *)
                     (&DAT_544a5148 +
                     (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar4 >> 0x18),
                                                    (char)((uint)iVar4 >> 8)) + iVar8) * 4);
        unaff_EDI = unaff_EDI + 0x10;
        param_1 = DAT_544a50d4 + -0x10;
        if (param_1 == 0 || DAT_544a50d4 < 0x10) goto LAB_54487e81;
        _DAT_544a5060 = DAT_544a5068;
        DAT_544a5070 = DAT_544a5078;
      }
      _DAT_544a5068 = (double)(in_ST0 * in_ST2 + (float10)_DAT_54499450);
      _DAT_544a5078 = (double)(in_ST0 * in_ST3 + (float10)_DAT_54499450);
      iVar5 = CONCAT22((short)DAT_544a5070,DAT_544a5060);
      unaff_EBP = CONCAT22((short)(DAT_544a5078 - DAT_544a5070 >> 4),
                           (short)(DAT_544a5068 - _DAT_544a5060 >> 4));
      in_ST1 = in_ST1 + (float10)_DAT_544a55a4;
      in_ST2 = in_ST2 + (float10)_DAT_544a559c;
      in_ST3 = in_ST3 + (float10)_DAT_544a55a0;
      in_ST0 = (float10)1 / in_ST1;
      iVar6 = 0;
    }
    iVar6 = CONCAT31((int3)((uint)iVar6 >> 8),
                     *(undefined1 *)
                      ((uint)CONCAT11((char)((uint)iVar5 >> 0x18),(char)((uint)iVar5 >> 8)) + iVar8)
                    );
    iVar5 = iVar5 + unaff_EBP;
    *unaff_EDI = (short)*(undefined4 *)(&DAT_544a5148 + iVar6 * 4);
  } while( true );
}


