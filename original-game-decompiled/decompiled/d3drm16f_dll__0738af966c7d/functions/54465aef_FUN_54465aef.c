
/* ==== FUN_54465aef @ 54465aef ==== 
 * signature: undefined __stdcall FUN_54465aef(void)
 * body: 54465aef-54465bb5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54465aef(void)

{
  byte bVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_EDI;
  undefined2 *puVar7;
  
  do {
    unaff_EDI = unaff_EDI + DAT_544a16c8;
    in_EAX = in_EAX + _DAT_544a1698;
    unaff_EBX = unaff_EBX + _DAT_544a16a0;
    iVar3 = DAT_544a179c + _DAT_544a17a0;
    DAT_544a1658 = DAT_544a1658 + _DAT_544a1660;
    iVar2 = in_EAX >> 0x10;
    iVar4 = (unaff_EBX >> 0x10) - iVar2;
    DAT_544a179c = iVar3;
    if (iVar4 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      iVar6 = DAT_544a1658 + 0x8000;
      uVar5 = iVar4 * 0x10000;
      puVar7 = (undefined2 *)(unaff_EDI + iVar2 * 2);
      do {
        bVar1 = *(byte *)((CONCAT31((uint3)((uint)iVar3 >> 0x1c),(char)((uint)iVar3 >> 8)) >> 4) +
                         _DAT_544a1738);
        uVar5 = CONCAT31((int3)(uVar5 - 0x10000 >> 8),bVar1);
        iVar3 = iVar3 + _DAT_544a17b0;
        iVar2 = iVar6 >> 0x10;
        iVar6 = iVar6 + _DAT_544a1668;
        *puVar7 = *(undefined2 *)
                   (DAT_544a16d0 + (iVar2 + *(int *)(DAT_544a173c + (uint)bVar1 * 4)) * 4);
        puVar7 = puVar7 + 1;
      } while (0xffff < uVar5);
    }
    _DAT_544a16dc = _DAT_544a16dc + -1;
  } while (_DAT_544a16dc != 0);
  return;
}


