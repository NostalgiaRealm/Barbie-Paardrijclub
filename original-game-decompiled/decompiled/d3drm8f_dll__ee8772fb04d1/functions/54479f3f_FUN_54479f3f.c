
/* ==== FUN_54479f3f @ 54479f3f ==== 
 * signature: undefined __fastcall FUN_54479f3f(undefined4 param_1, int param_2)
 * body: 54479f3f-54479f99
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54479f3f(undefined4 param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  int iVar5;
  ushort *unaff_ESI;
  char *unaff_EDI;
  
  iVar4 = 0x10;
  do {
    while( true ) {
      uVar2 = (ushort)((uint)unaff_EBP >> 0x10);
      if (uVar2 <= *unaff_ESI) break;
LAB_54479f96:
      unaff_EBP = unaff_EBP + _DAT_544a2860;
      param_2 = param_2 + _DAT_544a2870;
      iVar4 = iVar4 + -1;
      unaff_ESI = unaff_ESI + -1;
      unaff_EDI = unaff_EDI + -1;
      if (iVar4 == 0) {
        return;
      }
    }
    iVar5 = unaff_EBP + _DAT_544a2860;
    iVar3 = param_2 + _DAT_544a2870;
    cVar1 = *(char *)(DAT_544a27d8 +
                     (CONCAT31((uint3)((uint)param_2 >> 0x1a),(char)((uint)param_2 >> 8)) >> 2));
    if (cVar1 == DAT_544a2874) goto LAB_54479f96;
    iVar4 = iVar4 + -1;
    *unaff_ESI = uVar2;
    *unaff_EDI = cVar1;
    param_2 = iVar3;
    unaff_EBP = iVar5;
    unaff_ESI = unaff_ESI + -1;
    unaff_EDI = unaff_EDI + -1;
    if (iVar4 == 0) {
      return;
    }
  } while( true );
}


