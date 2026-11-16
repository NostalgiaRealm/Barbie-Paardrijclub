
/* ==== thunk_FUN_5448e953 @ 5448e909 ==== 
 * signature: undefined __fastcall thunk_FUN_5448e953(int param_1, int param_2)
 * body: 5448e909-5448e90a
 * thunk to: FUN_5448e953
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_5448e953(int param_1,int param_2)

{
  byte bVar1;
  int in_EAX;
  int iVar2;
  ushort extraout_var;
  int unaff_EBX;
  int iVar3;
  uint uVar4;
  int unaff_EBP;
  int iVar5;
  int unaff_ESI;
  ushort *puVar6;
  int unaff_EDI;
  undefined2 *puVar7;
  
  do {
    iVar2 = in_EAX >> 0x10;
    iVar3 = (unaff_EBX >> 0x10) - iVar2;
    if (iVar3 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      iVar5 = unaff_EBP + 0x8000;
      iVar3 = iVar3 * 0x10000 + -0x10000;
      puVar6 = (ushort *)(unaff_ESI + iVar2 * 2);
      puVar7 = (undefined2 *)(unaff_EDI + iVar2 * 2);
      do {
        while( true ) {
          iVar2 = (*DAT_544a61e4)(param_2,param_1);
          bVar1 = *(byte *)(iVar2 + _DAT_544a615c);
          uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),bVar1);
          if ((bVar1 != DAT_544a61a8) && (extraout_var <= *puVar6)) break;
          iVar5 = iVar5 + _DAT_544a608c;
          iVar3 = uVar4 - 0x10000;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
          if (uVar4 < 0x10000) goto LAB_5448ea17;
        }
        *puVar6 = extraout_var;
        iVar2 = iVar5 >> 0x10;
        iVar5 = iVar5 + _DAT_544a608c;
        *puVar7 = *(undefined2 *)
                   (DAT_544a60f4 + (iVar2 + *(int *)(DAT_544a6160 + (uint)bVar1 * 4)) * 4);
        iVar3 = uVar4 - 0x10000;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (0xffff < uVar4);
    }
LAB_5448ea17:
    _DAT_544a6100 = _DAT_544a6100 + -1;
    if (_DAT_544a6100 == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a60ec;
    unaff_ESI = unaff_ESI + DAT_544a60f0;
    in_EAX = in_EAX + _DAT_544a60bc;
    unaff_EBX = unaff_EBX + _DAT_544a60c4;
    param_1 = param_1 + _DAT_544a60fc;
    param_2 = DAT_544a61cc + _DAT_544a61d0;
    unaff_EBP = DAT_544a607c + _DAT_544a6084;
    _DAT_544a61b0 = _DAT_544a61b0 + 1;
    DAT_544a607c = unaff_EBP;
    DAT_544a61cc = param_2;
  } while( true );
}


