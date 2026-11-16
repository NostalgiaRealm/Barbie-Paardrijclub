
/* ==== thunk_FUN_544655ef @ 544655ab ==== 
 * signature: undefined __fastcall thunk_FUN_544655ef(undefined4 param_1, int param_2)
 * body: 544655ab-544655ac
 * thunk to: FUN_544655ef
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_544655ef(undefined4 param_1,int param_2)

{
  byte bVar1;
  int in_EAX;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  uint uVar4;
  int unaff_EBP;
  int iVar5;
  int unaff_EDI;
  undefined1 *puVar6;
  
  while( true ) {
    iVar2 = in_EAX >> 0x10;
    iVar3 = (unaff_EBX >> 0x10) - iVar2;
    if (iVar3 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      iVar5 = unaff_EBP + 0x8000;
      uVar4 = iVar3 * 0x10000;
      puVar6 = (undefined1 *)(unaff_EDI + iVar2);
      do {
        bVar1 = *(byte *)((uint)CONCAT11((char)((uint)param_2 >> 0x18),(char)((uint)param_2 >> 8)) +
                         _DAT_544a0738);
        uVar4 = CONCAT31((int3)(uVar4 - 0x10000 >> 8),bVar1);
        param_2 = param_2 + _DAT_544a07b0;
        iVar2 = iVar5 >> 0x10;
        iVar5 = iVar5 + _DAT_544a0668;
        *puVar6 = *(undefined1 *)
                   (DAT_544a06d0 + (iVar2 + *(int *)(DAT_544a073c + (uint)bVar1 * 4)) * 4);
        puVar6 = puVar6 + 1;
      } while (0xffff < uVar4);
    }
    _DAT_544a06dc = _DAT_544a06dc + -1;
    if (_DAT_544a06dc == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a06c8;
    in_EAX = in_EAX + _DAT_544a0698;
    unaff_EBX = unaff_EBX + _DAT_544a06a0;
    param_2 = DAT_544a079c + _DAT_544a07a0;
    unaff_EBP = DAT_544a0658 + _DAT_544a0660;
    DAT_544a0658 = unaff_EBP;
    DAT_544a079c = param_2;
  }
  return;
}


