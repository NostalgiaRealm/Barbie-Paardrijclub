
/* ==== FUN_54465575 @ 54465575 ==== 
 * signature: undefined __cdecl FUN_54465575(undefined4 param_1, undefined4 param_2, int param_3, int param_4, int param_5)
 * body: 54465575-544655aa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_54465575(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint unaff_EBX;
  int unaff_EBP;
  int iVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  
  iVar3 = unaff_EBP + _DAT_544a0668;
  puVar4 = (undefined1 *)(unaff_EDI + 1);
  do {
    if (unaff_EBX < 0x10000) {
      do {
        _DAT_544a06dc = _DAT_544a06dc + -1;
        if (_DAT_544a06dc == 0) {
          return;
        }
        param_3 = param_3 + DAT_544a06c8;
        param_5 = param_5 + _DAT_544a0698;
        param_4 = param_4 + _DAT_544a06a0;
        DAT_544a079c = DAT_544a079c + _DAT_544a07a0;
        DAT_544a0658 = DAT_544a0658 + _DAT_544a0660;
        iVar1 = param_5 >> 0x10;
        iVar2 = (param_4 >> 0x10) - iVar1;
      } while (iVar2 == 0 || param_4 >> 0x10 < iVar1);
      iVar3 = DAT_544a0658 + 0x8000;
      puVar4 = (undefined1 *)(param_3 + iVar1);
      unaff_EBX = iVar2 * 0x10000;
    }
    iVar1 = (*DAT_544a07b4)();
    unaff_EBX = CONCAT31((int3)(unaff_EBX - 0x10000 >> 8),*(byte *)(iVar1 + _DAT_544a0738));
    iVar2 = iVar3 >> 0x10;
    iVar3 = iVar3 + _DAT_544a0668;
    *puVar4 = *(undefined1 *)
               (DAT_544a06d0 +
               (iVar2 + *(int *)(DAT_544a073c + (uint)*(byte *)(iVar1 + _DAT_544a0738) * 4)) * 4);
    puVar4 = puVar4 + 1;
  } while( true );
}


