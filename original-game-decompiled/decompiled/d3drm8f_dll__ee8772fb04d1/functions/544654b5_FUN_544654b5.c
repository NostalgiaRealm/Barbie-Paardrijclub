
/* ==== FUN_544654b5 @ 544654b5 ==== 
 * signature: undefined __fastcall FUN_544654b5(int param_1)
 * body: 544654b5-54465574
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_544654b5(int param_1)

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
  undefined1 *puVar6;
  
  do {
    unaff_EDI = unaff_EDI + DAT_544a06c8;
    unaff_ESI = unaff_ESI + DAT_544a06cc;
    in_EAX = in_EAX + _DAT_544a0698;
    unaff_EBX = unaff_EBX + _DAT_544a06a0;
    param_1 = param_1 + _DAT_544a06d8;
    DAT_544a079c = DAT_544a079c + _DAT_544a07a0;
    DAT_544a0658 = DAT_544a0658 + _DAT_544a0660;
    iVar1 = in_EAX >> 0x10;
    iVar2 = (unaff_EBX >> 0x10) - iVar1;
    if (iVar2 != 0 && iVar1 <= unaff_EBX >> 0x10) {
      iVar5 = DAT_544a0658 + 0x8000;
      uVar3 = iVar2 * 0x10000;
      puVar6 = (undefined1 *)(unaff_EDI + iVar1);
      iVar1 = DAT_544a079c;
      do {
        iVar2 = (*DAT_544a07b4)(iVar1,param_1,unaff_ESI);
        uVar3 = CONCAT31((int3)(uVar3 - 0x10000 >> 8),*(byte *)(iVar2 + _DAT_544a0738));
        iVar4 = iVar5 >> 0x10;
        iVar5 = iVar5 + _DAT_544a0668;
        *puVar6 = *(undefined1 *)
                   (DAT_544a06d0 +
                   (iVar4 + *(int *)(DAT_544a073c + (uint)*(byte *)(iVar2 + _DAT_544a0738) * 4)) * 4
                   );
        puVar6 = puVar6 + 1;
      } while (0xffff < uVar3);
    }
    _DAT_544a06dc = _DAT_544a06dc + -1;
  } while (_DAT_544a06dc != 0);
  return;
}


