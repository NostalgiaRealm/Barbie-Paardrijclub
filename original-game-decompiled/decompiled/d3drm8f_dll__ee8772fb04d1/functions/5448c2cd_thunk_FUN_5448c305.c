
/* ==== thunk_FUN_5448c305 @ 5448c2cd ==== 
 * signature: undefined __fastcall thunk_FUN_5448c305(int param_1, int param_2)
 * body: 5448c2cd-5448c2ce
 * thunk to: FUN_5448c305
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_5448c305(int param_1,int param_2)

{
  byte bVar1;
  int in_EAX;
  int iVar2;
  ushort extraout_var;
  int unaff_EBX;
  int iVar3;
  uint uVar4;
  int unaff_EBP;
  int unaff_ESI;
  ushort *puVar6;
  int unaff_EDI;
  undefined1 *puVar7;
  undefined3 uVar5;
  
  do {
    iVar2 = in_EAX >> 0x10;
    iVar3 = (unaff_EBX >> 0x10) - iVar2;
    if (iVar3 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      iVar3 = iVar3 * 0x10000 + -0x10000;
      puVar6 = (ushort *)(unaff_ESI + iVar2 * 2);
      puVar7 = (undefined1 *)(unaff_EDI + iVar2);
      do {
        while( true ) {
          iVar2 = (*DAT_544a4de4)(param_2,param_1);
          bVar1 = *(byte *)(iVar2 + unaff_EBP);
          uVar5 = (undefined3)((uint)iVar3 >> 8);
          uVar4 = CONCAT31(uVar5,bVar1);
          if ((bVar1 != DAT_544a4d90) && (extraout_var <= *puVar6)) break;
          iVar3 = uVar4 - 0x10000;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
          if (uVar4 < 0x10000) goto LAB_5448c396;
        }
        *puVar6 = extraout_var;
        uVar4 = CONCAT31(uVar5,(&DAT_544a493c)[(uint)bVar1 * 4]);
        *puVar7 = (&DAT_544a493c)[(uint)bVar1 * 4];
        iVar3 = uVar4 - 0x10000;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (0xffff < uVar4);
    }
LAB_5448c396:
    _DAT_544a48e8 = _DAT_544a48e8 + -1;
    if (_DAT_544a48e8 == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a48d4;
    unaff_ESI = unaff_ESI + DAT_544a48d8;
    in_EAX = in_EAX + _DAT_544a48a4;
    unaff_EBX = unaff_EBX + _DAT_544a48ac;
    param_1 = param_1 + _DAT_544a48e4;
    param_2 = DAT_544a4dc8 + _DAT_544a4dcc;
    _DAT_544a4d98 = _DAT_544a4d98 + 1;
    DAT_544a4dc8 = param_2;
  } while( true );
}


