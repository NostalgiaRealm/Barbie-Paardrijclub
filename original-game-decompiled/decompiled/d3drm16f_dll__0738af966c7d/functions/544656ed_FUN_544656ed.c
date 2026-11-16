
/* ==== FUN_544656ed @ 544656ed ==== 
 * signature: undefined __fastcall FUN_544656ed(int param_1)
 * body: 544656ed-544657b1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_544656ed(int param_1)

{
  int in_EAX;
  int iVar1;
  int unaff_EBX;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  int unaff_EDI;
  undefined2 *puVar6;
  
  do {
    unaff_EDI = unaff_EDI + DAT_544a16c8;
    unaff_ESI = unaff_ESI + DAT_544a16cc;
    in_EAX = in_EAX + _DAT_544a1698;
    unaff_EBX = unaff_EBX + _DAT_544a16a0;
    param_1 = param_1 + _DAT_544a16d8;
    DAT_544a179c = DAT_544a179c + _DAT_544a17a0;
    DAT_544a1658 = DAT_544a1658 + _DAT_544a1660;
    iVar1 = in_EAX >> 0x10;
    iVar2 = (unaff_EBX >> 0x10) - iVar1;
    if (iVar2 != 0 && iVar1 <= unaff_EBX >> 0x10) {
      iVar5 = DAT_544a1658 + 0x8000;
      uVar3 = iVar2 * 0x10000;
      puVar6 = (undefined2 *)(unaff_EDI + iVar1 * 2);
      iVar1 = DAT_544a179c;
      do {
        iVar2 = (*DAT_544a17b4)(iVar1,param_1,unaff_ESI);
        uVar3 = CONCAT31((int3)(uVar3 - 0x10000 >> 8),*(byte *)(iVar2 + _DAT_544a1738));
        iVar4 = iVar5 >> 0x10;
        iVar5 = iVar5 + _DAT_544a1668;
        *puVar6 = *(undefined2 *)
                   (DAT_544a16d0 +
                   (iVar4 + *(int *)(DAT_544a173c + (uint)*(byte *)(iVar2 + _DAT_544a1738) * 4)) * 4
                   );
        puVar6 = puVar6 + 1;
      } while (0xffff < uVar3);
    }
    _DAT_544a16dc = _DAT_544a16dc + -1;
  } while (_DAT_544a16dc != 0);
  return;
}


