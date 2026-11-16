
/* ==== thunk_FUN_54497096 @ 5449704c ==== 
 * signature: undefined __fastcall thunk_FUN_54497096(int param_1, int param_2)
 * body: 5449704c-5449704d
 * thunk to: FUN_54497096
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_54497096(int param_1,int param_2)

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
          iVar2 = (*DAT_544a69f4)(param_2,param_1);
          bVar1 = *(byte *)(iVar2 + _DAT_544a6960);
          uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),bVar1);
          if ((bVar1 != DAT_544a69ac) && (extraout_var <= *puVar6)) break;
          iVar5 = iVar5 + _DAT_544a688c;
          iVar3 = uVar4 - 0x10000;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
          if (uVar4 < 0x10000) goto LAB_5449715a;
        }
        *puVar6 = extraout_var;
        iVar2 = iVar5 >> 0x10;
        iVar5 = iVar5 + _DAT_544a688c;
        *puVar7 = *(undefined2 *)
                   (DAT_544a68f4 + (iVar2 + *(int *)(DAT_544a6964 + (uint)bVar1 * 4)) * 4);
        iVar3 = uVar4 - 0x10000;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (0xffff < uVar4);
    }
LAB_5449715a:
    _DAT_544a6900 = _DAT_544a6900 + -1;
    if (_DAT_544a6900 == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a68ec;
    unaff_ESI = unaff_ESI + DAT_544a68f0;
    in_EAX = in_EAX + _DAT_544a68bc;
    unaff_EBX = unaff_EBX + _DAT_544a68c4;
    param_1 = param_1 + _DAT_544a68fc;
    param_2 = DAT_544a69e4 + _DAT_544a69e8;
    unaff_EBP = DAT_544a687c + _DAT_544a6884;
    _DAT_544a69b4 = _DAT_544a69b4 + 1;
    DAT_544a687c = unaff_EBP;
    DAT_544a69e4 = param_2;
  } while( true );
}


