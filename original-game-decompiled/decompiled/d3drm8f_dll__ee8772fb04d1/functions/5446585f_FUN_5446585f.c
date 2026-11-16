
/* ==== FUN_5446585f @ 5446585f ==== 
 * signature: undefined __fastcall FUN_5446585f(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, int param_7)
 * body: 5446585f-54465894
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_5446585f(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,int param_7)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint unaff_EBX;
  int unaff_EBP;
  int iVar5;
  undefined1 *puVar6;
  int unaff_EDI;
  
  iVar3 = param_2 + _DAT_544a07b0;
  iVar5 = unaff_EBP + _DAT_544a0668;
  puVar6 = (undefined1 *)(unaff_EDI + 1);
  do {
    if (unaff_EBX < 0x10000) {
      do {
        _DAT_544a06dc = _DAT_544a06dc + -1;
        if (_DAT_544a06dc == 0) {
          return;
        }
        param_5 = param_5 + DAT_544a06c8;
        param_7 = param_7 + _DAT_544a0698;
        param_6 = param_6 + _DAT_544a06a0;
        iVar3 = DAT_544a079c + _DAT_544a07a0;
        DAT_544a0658 = DAT_544a0658 + _DAT_544a0660;
        iVar2 = param_7 >> 0x10;
        iVar4 = (param_6 >> 0x10) - iVar2;
        DAT_544a079c = iVar3;
      } while (iVar4 == 0 || param_6 >> 0x10 < iVar2);
      iVar5 = DAT_544a0658 + 0x8000;
      puVar6 = (undefined1 *)(param_5 + iVar2);
      unaff_EBX = iVar4 * 0x10000;
    }
    bVar1 = *(byte *)((CONCAT31((uint3)((uint)iVar3 >> 0x1a),(char)((uint)iVar3 >> 8)) >> 2) +
                     _DAT_544a0738);
    unaff_EBX = CONCAT31((int3)(unaff_EBX - 0x10000 >> 8),bVar1);
    iVar3 = iVar3 + _DAT_544a07b0;
    iVar2 = iVar5 >> 0x10;
    iVar5 = iVar5 + _DAT_544a0668;
    *puVar6 = *(undefined1 *)(DAT_544a06d0 + (iVar2 + *(int *)(DAT_544a073c + (uint)bVar1 * 4)) * 4)
    ;
    puVar6 = puVar6 + 1;
  } while( true );
}


