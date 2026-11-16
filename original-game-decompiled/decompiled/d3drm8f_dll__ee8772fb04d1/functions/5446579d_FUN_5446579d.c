
/* ==== FUN_5446579d @ 5446579d ==== 
 * signature: undefined __stdcall FUN_5446579d(void)
 * body: 5446579d-5446585e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5446579d(void)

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
  undefined1 *puVar7;
  
  do {
    unaff_EDI = unaff_EDI + DAT_544a06c8;
    in_EAX = in_EAX + _DAT_544a0698;
    unaff_EBX = unaff_EBX + _DAT_544a06a0;
    iVar3 = DAT_544a079c + _DAT_544a07a0;
    DAT_544a0658 = DAT_544a0658 + _DAT_544a0660;
    iVar2 = in_EAX >> 0x10;
    iVar4 = (unaff_EBX >> 0x10) - iVar2;
    DAT_544a079c = iVar3;
    if (iVar4 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      iVar6 = DAT_544a0658 + 0x8000;
      uVar5 = iVar4 * 0x10000;
      puVar7 = (undefined1 *)(unaff_EDI + iVar2);
      do {
        bVar1 = *(byte *)((CONCAT31((uint3)((uint)iVar3 >> 0x1a),(char)((uint)iVar3 >> 8)) >> 2) +
                         _DAT_544a0738);
        uVar5 = CONCAT31((int3)(uVar5 - 0x10000 >> 8),bVar1);
        iVar3 = iVar3 + _DAT_544a07b0;
        iVar2 = iVar6 >> 0x10;
        iVar6 = iVar6 + _DAT_544a0668;
        *puVar7 = *(undefined1 *)
                   (DAT_544a06d0 + (iVar2 + *(int *)(DAT_544a073c + (uint)bVar1 * 4)) * 4);
        puVar7 = puVar7 + 1;
      } while (0xffff < uVar5);
    }
    _DAT_544a06dc = _DAT_544a06dc + -1;
  } while (_DAT_544a06dc != 0);
  return;
}


