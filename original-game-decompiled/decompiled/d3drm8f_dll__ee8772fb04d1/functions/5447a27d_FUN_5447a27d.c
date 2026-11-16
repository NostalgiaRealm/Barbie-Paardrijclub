
/* ==== FUN_5447a27d @ 5447a27d ==== 
 * signature: undefined __fastcall FUN_5447a27d(undefined4 param_1, int param_2)
 * body: 5447a27d-5447a2cb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5447a27d(undefined4 param_1,int param_2)

{
  uint uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  int unaff_EBP;
  ushort *unaff_ESI;
  undefined1 *unaff_EDI;
  
  iVar4 = 0x10;
  do {
    while( true ) {
      uVar1 = (uint)param_2 >> 0x17;
      uVar3 = (undefined2)param_2;
      uVar2 = (ushort)((uint)unaff_EBP >> 0x10);
      if (*unaff_ESI < uVar2) break;
      *unaff_ESI = uVar2;
      unaff_EBP = unaff_EBP + _DAT_544a2860;
      param_2 = param_2 + _DAT_544a2870;
      iVar4 = iVar4 + -1;
      *unaff_EDI = *(undefined1 *)(DAT_544a27d8 + (CONCAT22((ushort)uVar1,uVar3) >> 7));
      unaff_ESI = unaff_ESI + -1;
      unaff_EDI = unaff_EDI + -1;
      if (iVar4 == 0) {
        return;
      }
    }
    unaff_EBP = unaff_EBP + _DAT_544a2860;
    param_2 = param_2 + _DAT_544a2870;
    iVar4 = iVar4 + -1;
    unaff_ESI = unaff_ESI + -1;
    unaff_EDI = unaff_EDI + -1;
  } while (iVar4 != 0);
  return;
}


