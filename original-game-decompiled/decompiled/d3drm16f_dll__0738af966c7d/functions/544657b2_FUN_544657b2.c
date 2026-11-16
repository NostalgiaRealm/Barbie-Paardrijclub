
/* ==== FUN_544657b2 @ 544657b2 ==== 
 * signature: undefined __cdecl FUN_544657b2(undefined4 param_1, undefined4 param_2, int param_3, int param_4, int param_5)
 * body: 544657b2-544657e9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_544657b2(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint unaff_EBX;
  int unaff_EBP;
  int iVar3;
  undefined2 *puVar4;
  int unaff_EDI;
  
  iVar3 = unaff_EBP + _DAT_544a1668;
  puVar4 = (undefined2 *)(unaff_EDI + 2);
  do {
    if (unaff_EBX < 0x10000) {
      do {
        _DAT_544a16dc = _DAT_544a16dc + -1;
        if (_DAT_544a16dc == 0) {
          return;
        }
        param_3 = param_3 + DAT_544a16c8;
        param_5 = param_5 + _DAT_544a1698;
        param_4 = param_4 + _DAT_544a16a0;
        DAT_544a179c = DAT_544a179c + _DAT_544a17a0;
        DAT_544a1658 = DAT_544a1658 + _DAT_544a1660;
        iVar1 = param_5 >> 0x10;
        iVar2 = (param_4 >> 0x10) - iVar1;
      } while (iVar2 == 0 || param_4 >> 0x10 < iVar1);
      iVar3 = DAT_544a1658 + 0x8000;
      puVar4 = (undefined2 *)(param_3 + iVar1 * 2);
      unaff_EBX = iVar2 * 0x10000;
    }
    iVar1 = (*DAT_544a17b4)();
    unaff_EBX = CONCAT31((int3)(unaff_EBX - 0x10000 >> 8),*(byte *)(iVar1 + _DAT_544a1738));
    iVar2 = iVar3 >> 0x10;
    iVar3 = iVar3 + _DAT_544a1668;
    *puVar4 = *(undefined2 *)
               (DAT_544a16d0 +
               (iVar2 + *(int *)(DAT_544a173c + (uint)*(byte *)(iVar1 + _DAT_544a1738) * 4)) * 4);
    puVar4 = puVar4 + 1;
  } while( true );
}


