
/* ==== FUN_5447a3eb @ 5447a3eb ==== 
 * signature: undefined __fastcall FUN_5447a3eb(undefined4 param_1, int param_2)
 * body: 5447a3eb-5447a449
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5447a3eb(undefined4 param_1,int param_2)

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
LAB_5447a446:
      unaff_EBP = unaff_EBP + _DAT_544a3860;
      param_2 = param_2 + _DAT_544a3870;
      iVar4 = iVar4 + -1;
      unaff_ESI = unaff_ESI + -1;
      unaff_EDI = unaff_EDI + -1;
      if (iVar4 == 0) {
        return;
      }
    }
    iVar5 = unaff_EBP + _DAT_544a3860;
    iVar3 = param_2 + _DAT_544a3870;
    sVar1 = *(short *)(DAT_544a37d8 +
                      (CONCAT31((uint3)((uint)param_2 >> 0x19),(char)((uint)param_2 >> 8)) &
                      0xfffffffe));
    if (sVar1 == DAT_544a3874) goto LAB_5447a446;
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


