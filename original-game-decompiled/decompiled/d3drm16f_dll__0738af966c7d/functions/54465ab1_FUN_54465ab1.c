
/* ==== FUN_54465ab1 @ 54465ab1 ==== 
 * signature: undefined __fastcall FUN_54465ab1(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, int param_7)
 * body: 54465ab1-54465aec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_54465ab1(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,int param_7)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint unaff_EBX;
  int unaff_EBP;
  int iVar5;
  undefined2 *puVar6;
  int unaff_EDI;
  
  iVar3 = param_2 + _DAT_544a17b0;
  iVar5 = unaff_EBP + _DAT_544a1668;
  puVar6 = (undefined2 *)(unaff_EDI + 2);
  do {
    if (unaff_EBX < 0x10000) {
      do {
        _DAT_544a16dc = _DAT_544a16dc + -1;
        if (_DAT_544a16dc == 0) {
          return;
        }
        param_5 = param_5 + DAT_544a16c8;
        param_7 = param_7 + _DAT_544a1698;
        param_6 = param_6 + _DAT_544a16a0;
        iVar3 = DAT_544a179c + _DAT_544a17a0;
        DAT_544a1658 = DAT_544a1658 + _DAT_544a1660;
        iVar2 = param_7 >> 0x10;
        iVar4 = (param_6 >> 0x10) - iVar2;
        DAT_544a179c = iVar3;
      } while (iVar4 == 0 || param_6 >> 0x10 < iVar2);
      iVar5 = DAT_544a1658 + 0x8000;
      puVar6 = (undefined2 *)(param_5 + iVar2 * 2);
      unaff_EBX = iVar4 * 0x10000;
    }
    bVar1 = *(byte *)((CONCAT31((uint3)((uint)iVar3 >> 0x1a),(char)((uint)iVar3 >> 8)) >> 2) +
                     _DAT_544a1738);
    unaff_EBX = CONCAT31((int3)(unaff_EBX - 0x10000 >> 8),bVar1);
    iVar3 = iVar3 + _DAT_544a17b0;
    iVar2 = iVar5 >> 0x10;
    iVar5 = iVar5 + _DAT_544a1668;
    *puVar6 = *(undefined2 *)(DAT_544a16d0 + (iVar2 + *(int *)(DAT_544a173c + (uint)bVar1 * 4)) * 4)
    ;
    puVar6 = puVar6 + 1;
  } while( true );
}


