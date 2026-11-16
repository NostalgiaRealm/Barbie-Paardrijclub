
/* ==== FUN_54479c48 @ 54479c48 ==== 
 * signature: undefined __fastcall FUN_54479c48(undefined4 param_1, int param_2)
 * body: 54479c48-54479c99
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54479c48(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  int unaff_EBP;
  ushort *unaff_ESI;
  undefined2 *unaff_EDI;
  
  iVar4 = 0x10;
  do {
    while( true ) {
      uVar2 = (uint)param_2 >> 0x1e;
      uVar1 = (uint)param_2 >> 8;
      uVar3 = (ushort)((uint)unaff_EBP >> 0x10);
      if (*unaff_ESI < uVar3) break;
      *unaff_ESI = uVar3;
      unaff_EBP = unaff_EBP + _DAT_544a3860;
      param_2 = param_2 + _DAT_544a3870;
      iVar4 = iVar4 + -1;
      *unaff_EDI = *(undefined2 *)(DAT_544a37d8 + (CONCAT31((uint3)uVar2,(char)uVar1) >> 6) * 2);
      unaff_ESI = unaff_ESI + -1;
      unaff_EDI = unaff_EDI + -1;
      if (iVar4 == 0) {
        return;
      }
    }
    unaff_EBP = unaff_EBP + _DAT_544a3860;
    param_2 = param_2 + _DAT_544a3870;
    iVar4 = iVar4 + -1;
    unaff_ESI = unaff_ESI + -1;
    unaff_EDI = unaff_EDI + -1;
  } while (iVar4 != 0);
  return;
}


