
/* ==== thunk_FUN_54496bf9 @ 54496baf ==== 
 * signature: undefined __fastcall thunk_FUN_54496bf9(int param_1, int param_2)
 * body: 54496baf-54496bb0
 * thunk to: FUN_54496bf9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_54496bf9(int param_1,int param_2)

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
  undefined1 *puVar7;
  
  do {
    iVar2 = in_EAX >> 0x10;
    iVar3 = (unaff_EBX >> 0x10) - iVar2;
    if (iVar3 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      iVar5 = unaff_EBP + 0x8000;
      iVar3 = iVar3 * 0x10000 + -0x10000;
      puVar6 = (ushort *)(unaff_ESI + iVar2 * 2);
      puVar7 = (undefined1 *)(unaff_EDI + iVar2);
      do {
        while( true ) {
          iVar2 = (*DAT_544a59f4)(param_2,param_1);
          bVar1 = *(byte *)(iVar2 + _DAT_544a5960);
          uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),bVar1);
          if ((bVar1 != DAT_544a59ac) && (extraout_var <= *puVar6)) break;
          iVar5 = iVar5 + _DAT_544a588c;
          iVar3 = uVar4 - 0x10000;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
          if (uVar4 < 0x10000) goto LAB_54496cb8;
        }
        *puVar6 = extraout_var;
        iVar2 = iVar5 >> 0x10;
        iVar5 = iVar5 + _DAT_544a588c;
        *puVar7 = *(undefined1 *)
                   (DAT_544a58f4 + (iVar2 + *(int *)(DAT_544a5964 + (uint)bVar1 * 4)) * 4);
        iVar3 = uVar4 - 0x10000;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (0xffff < uVar4);
    }
LAB_54496cb8:
    _DAT_544a5900 = _DAT_544a5900 + -1;
    if (_DAT_544a5900 == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a58ec;
    unaff_ESI = unaff_ESI + DAT_544a58f0;
    in_EAX = in_EAX + _DAT_544a58bc;
    unaff_EBX = unaff_EBX + _DAT_544a58c4;
    param_1 = param_1 + _DAT_544a58fc;
    param_2 = DAT_544a59e4 + _DAT_544a59e8;
    unaff_EBP = DAT_544a587c + _DAT_544a5884;
    _DAT_544a59b4 = _DAT_544a59b4 + 1;
    DAT_544a587c = unaff_EBP;
    DAT_544a59e4 = param_2;
  } while( true );
}


