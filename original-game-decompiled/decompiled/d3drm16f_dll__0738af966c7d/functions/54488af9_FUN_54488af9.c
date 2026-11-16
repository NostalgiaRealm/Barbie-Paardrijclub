
/* ==== FUN_54488af9 @ 54488af9 ==== 
 * signature: undefined __fastcall FUN_54488af9(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, uint param_7)
 * body: 54488af9-54488b0d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_54488af9(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,uint param_7)

{
  double dVar1;
  int iVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_EBX;
  int iVar7;
  int unaff_EBP;
  int unaff_ESI;
  undefined2 *unaff_EDI;
  float10 in_ST0;
  float10 in_ST1;
  float10 in_ST2;
  float10 in_ST3;
  
  iVar7 = unaff_EBX + DAT_544a5090;
  iVar6 = param_2 + unaff_EBP;
  do {
    dVar3 = _DAT_544a5078;
    dVar1 = _DAT_544a5068;
    unaff_EDI = unaff_EDI + 1;
    param_1 = param_1 + -1;
    if (param_1 == 0) {
      iVar5 = DAT_544a50d4 + -0x10;
      if (iVar5 == 0 || DAT_544a50d4 < 0x10) {
        DAT_544a50d4 = iVar5;
        FUN_54488c90(param_3,param_4,param_5,param_6,param_7);
        return;
      }
      iVar7 = DAT_544a5068;
      iVar4 = DAT_544a5068;
      iVar2 = DAT_544a5078;
      DAT_544a5070 = DAT_544a5078;
      param_1 = iVar5;
      if (0x10 < iVar5) {
        param_1 = 0x10;
      }
      _DAT_544a5068 = (double)(in_ST0 * in_ST2 + (float10)_DAT_54499450);
      _DAT_544a5078 = (double)(in_ST0 * in_ST3 + (float10)_DAT_54499450);
      DAT_544a5060 = SUB82(dVar1,0);
      iVar6 = CONCAT22(SUB82(dVar3,0),DAT_544a5060);
      unaff_EBP = CONCAT22((short)(DAT_544a5078 - iVar2 >> 4),(short)(DAT_544a5068 - iVar7 >> 4));
      in_ST1 = in_ST1 + (float10)_DAT_544a55a4;
      in_ST2 = in_ST2 + (float10)_DAT_544a559c;
      in_ST3 = in_ST3 + (float10)_DAT_544a55a0;
      in_ST0 = (float10)1 / in_ST1;
      iVar7 = 0;
      _DAT_544a5060 = iVar4;
      DAT_544a50d4 = iVar5;
    }
    iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),
                     *(undefined1 *)
                      ((CONCAT31((uint3)((uint)iVar6 >> 0x1c),(char)((uint)iVar6 >> 8)) >> 4) +
                      unaff_ESI + 2));
    iVar6 = iVar6 + unaff_EBP;
    *unaff_EDI = (short)*(undefined4 *)(&DAT_544a5148 + iVar7 * 4);
  } while( true );
}


