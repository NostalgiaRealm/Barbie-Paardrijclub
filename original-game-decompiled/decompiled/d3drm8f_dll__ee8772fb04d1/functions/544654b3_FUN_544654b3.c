
/* ==== FUN_544654b3 @ 544654b3 ==== 
 * signature: undefined __fastcall FUN_544654b3(int param_1, int param_2)
 * body: 544654b3-544654b4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_544654b3(int param_1,int param_2)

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
  undefined1 *puVar5;
  
  while( true ) {
    iVar1 = in_EAX >> 0x10;
    iVar2 = (unaff_EBX >> 0x10) - iVar1;
    if (iVar2 != 0 && iVar1 <= unaff_EBX >> 0x10) {
      iVar4 = unaff_EBP + 0x8000;
      uVar3 = iVar2 * 0x10000;
      puVar5 = (undefined1 *)(unaff_EDI + iVar1);
      do {
        iVar1 = (*DAT_544a07b4)(param_2,param_1,unaff_ESI);
        uVar3 = CONCAT31((int3)(uVar3 - 0x10000 >> 8),*(byte *)(iVar1 + _DAT_544a0738));
        iVar2 = iVar4 >> 0x10;
        iVar4 = iVar4 + _DAT_544a0668;
        *puVar5 = *(undefined1 *)
                   (DAT_544a06d0 +
                   (iVar2 + *(int *)(DAT_544a073c + (uint)*(byte *)(iVar1 + _DAT_544a0738) * 4)) * 4
                   );
        puVar5 = puVar5 + 1;
      } while (0xffff < uVar3);
    }
    _DAT_544a06dc = _DAT_544a06dc + -1;
    if (_DAT_544a06dc == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a06c8;
    unaff_ESI = unaff_ESI + DAT_544a06cc;
    in_EAX = in_EAX + _DAT_544a0698;
    unaff_EBX = unaff_EBX + _DAT_544a06a0;
    param_1 = param_1 + _DAT_544a06d8;
    param_2 = DAT_544a079c + _DAT_544a07a0;
    unaff_EBP = DAT_544a0658 + _DAT_544a0660;
    DAT_544a0658 = unaff_EBP;
    DAT_544a079c = param_2;
  }
  return;
}


