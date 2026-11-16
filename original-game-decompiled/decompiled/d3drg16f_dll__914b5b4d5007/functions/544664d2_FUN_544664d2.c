
/* ==== FUN_544664d2 @ 544664d2 ==== 
 * signature: undefined __fastcall FUN_544664d2(undefined4 param_1, int param_2)
 * body: 544664d2-54466531
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_544664d2(undefined4 param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  int iVar5;
  ushort *unaff_ESI;
  short *unaff_EDI;
  
  iVar4 = 0x10;
  do {
    while( true ) {
      uVar2 = (ushort)((uint)unaff_EBP >> 0x10);
      if (uVar2 <= *unaff_ESI) break;
LAB_5446652e:
      unaff_EBP = unaff_EBP + _DAT_54478320;
      param_2 = param_2 + _DAT_54478330;
      iVar4 = iVar4 + -1;
      unaff_ESI = unaff_ESI + -1;
      unaff_EDI = unaff_EDI + -1;
      if (iVar4 == 0) {
        return;
      }
    }
    iVar5 = unaff_EBP + _DAT_54478320;
    iVar3 = param_2 + _DAT_54478330;
    sVar1 = *(short *)(DAT_54478298 +
                      (CONCAT31((uint3)((uint)param_2 >> 0x1d),(char)((uint)param_2 >> 8)) >> 5) * 2
                      );
    if (sVar1 == DAT_54478334) goto LAB_5446652e;
    iVar4 = iVar4 + -1;
    *unaff_ESI = uVar2;
    *unaff_EDI = sVar1;
    param_2 = iVar3;
    unaff_EBP = iVar5;
    unaff_ESI = unaff_ESI + -1;
    unaff_EDI = unaff_EDI + -1;
    if (iVar4 == 0) {
      return;
    }
  } while( true );
}


