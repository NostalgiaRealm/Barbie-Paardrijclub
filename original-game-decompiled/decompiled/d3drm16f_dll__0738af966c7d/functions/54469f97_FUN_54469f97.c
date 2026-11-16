
/* ==== FUN_54469f97 @ 54469f97 ==== 
 * signature: undefined __cdecl FUN_54469f97(undefined4 param_1, undefined4 param_2, int param_3, int param_4, int param_5)
 * body: 54469f97-54469fc8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_54469f97(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint unaff_EBX;
  int unaff_EBP;
  undefined2 *puVar4;
  int unaff_EDI;
  
  puVar4 = (undefined2 *)(unaff_EDI + 2);
  do {
    uVar3 = (undefined2)(unaff_EBX - 0x10000 >> 0x10);
    if (unaff_EBX < 0x10000) {
      do {
        _DAT_544a1ab4 = _DAT_544a1ab4 + -1;
        if (_DAT_544a1ab4 == 0) {
          return;
        }
        param_3 = param_3 + DAT_544a1aa0;
        param_5 = param_5 + _DAT_544a1a70;
        param_4 = param_4 + _DAT_544a1a78;
        DAT_544a1f88 = DAT_544a1f88 + _DAT_544a1f8c;
        iVar1 = param_5 >> 0x10;
        iVar2 = (param_4 >> 0x10) - iVar1;
      } while (iVar2 == 0 || param_4 >> 0x10 < iVar1);
      puVar4 = (undefined2 *)(param_3 + iVar1 * 2);
      uVar3 = (undefined2)((uint)(iVar2 * 0x10000 + -0x10000) >> 0x10);
    }
    iVar1 = (*DAT_544a1fa4)();
    unaff_EBX = CONCAT22(uVar3,*(undefined2 *)
                                (&DAT_544a1b08 + (uint)*(byte *)(iVar1 + unaff_EBP) * 4));
    *puVar4 = *(undefined2 *)(&DAT_544a1b08 + (uint)*(byte *)(iVar1 + unaff_EBP) * 4);
    puVar4 = puVar4 + 1;
  } while( true );
}


