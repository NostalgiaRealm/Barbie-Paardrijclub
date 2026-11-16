
/* ==== FUN_544656eb @ 544656eb ==== 
 * signature: undefined __fastcall FUN_544656eb(int param_1, int param_2)
 * body: 544656eb-544656ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_544656eb(int param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  int unaff_EBX;
  int iVar2;
  uint uVar3;
  int unaff_EBP;
  int iVar4;
  int unaff_ESI;
  int unaff_EDI;
  undefined2 *puVar5;
  
  while( true ) {
    iVar1 = in_EAX >> 0x10;
    iVar2 = (unaff_EBX >> 0x10) - iVar1;
    if (iVar2 != 0 && iVar1 <= unaff_EBX >> 0x10) {
      iVar4 = unaff_EBP + 0x8000;
      uVar3 = iVar2 * 0x10000;
      puVar5 = (undefined2 *)(unaff_EDI + iVar1 * 2);
      do {
        iVar1 = (*DAT_544a17b4)(param_2,param_1,unaff_ESI);
        uVar3 = CONCAT31((int3)(uVar3 - 0x10000 >> 8),*(byte *)(iVar1 + _DAT_544a1738));
        iVar2 = iVar4 >> 0x10;
        iVar4 = iVar4 + _DAT_544a1668;
        *puVar5 = *(undefined2 *)
                   (DAT_544a16d0 +
                   (iVar2 + *(int *)(DAT_544a173c + (uint)*(byte *)(iVar1 + _DAT_544a1738) * 4)) * 4
                   );
        puVar5 = puVar5 + 1;
      } while (0xffff < uVar3);
    }
    _DAT_544a16dc = _DAT_544a16dc + -1;
    if (_DAT_544a16dc == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a16c8;
    unaff_ESI = unaff_ESI + DAT_544a16cc;
    in_EAX = in_EAX + _DAT_544a1698;
    unaff_EBX = unaff_EBX + _DAT_544a16a0;
    param_1 = param_1 + _DAT_544a16d8;
    param_2 = DAT_544a179c + _DAT_544a17a0;
    unaff_EBP = DAT_544a1658 + _DAT_544a1660;
    DAT_544a1658 = unaff_EBP;
    DAT_544a179c = param_2;
  }
  return;
}


