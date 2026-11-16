
/* ==== FUN_5446705f @ 5446705f ==== 
 * signature: undefined __fastcall FUN_5446705f(undefined4 param_1, int param_2)
 * body: 5446705f-544670a9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5446705f(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  int unaff_EBP;
  ushort *unaff_ESI;
  undefined1 *unaff_EDI;
  
  iVar4 = 0x10;
  do {
    while( true ) {
      uVar2 = (uint)param_2 >> 0x18;
      uVar1 = (uint)param_2 >> 8;
      uVar3 = (ushort)((uint)unaff_EBP >> 0x10);
      if (*unaff_ESI < uVar3) break;
      *unaff_ESI = uVar3;
      unaff_EBP = unaff_EBP + _DAT_544790c0;
      param_2 = param_2 + _DAT_544790d0;
      iVar4 = iVar4 + -1;
      *unaff_EDI = *(undefined1 *)(DAT_54479038 + (uint)CONCAT11((char)uVar2,(char)uVar1));
      unaff_ESI = unaff_ESI + -1;
      unaff_EDI = unaff_EDI + -1;
      if (iVar4 == 0) {
        return;
      }
    }
    unaff_EBP = unaff_EBP + _DAT_544790c0;
    param_2 = param_2 + _DAT_544790d0;
    iVar4 = iVar4 + -1;
    unaff_ESI = unaff_ESI + -1;
    unaff_EDI = unaff_EDI + -1;
  } while (iVar4 != 0);
  return;
}


