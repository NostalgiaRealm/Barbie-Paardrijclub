
/* ==== thunk_FUN_5446283e @ 54462806 ==== 
 * signature: undefined __fastcall thunk_FUN_5446283e(int param_1, int param_2)
 * body: 54462806-54462807
 * thunk to: FUN_5446283e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_5446283e(int param_1,int param_2)

{
  byte bVar1;
  int in_EAX;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  uint uVar4;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 *puVar6;
  undefined3 uVar5;
  
  do {
    iVar2 = in_EAX >> 0x10;
    iVar3 = (unaff_EBX >> 0x10) - iVar2;
    if (iVar3 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      iVar3 = iVar3 * 0x10000 + -0x10000;
      puVar6 = (undefined1 *)(unaff_EDI + iVar2);
      do {
        while( true ) {
          iVar2 = (*DAT_544a0294)(param_2,param_1,unaff_ESI);
          bVar1 = *(byte *)(iVar2 + unaff_EBP);
          uVar5 = (undefined3)((uint)iVar3 >> 8);
          uVar4 = CONCAT31(uVar5,bVar1);
          if (bVar1 == DAT_544a025c) break;
          uVar4 = CONCAT31(uVar5,(&DAT_5449fe08)[(uint)bVar1 * 4]);
          *puVar6 = (&DAT_5449fe08)[(uint)bVar1 * 4];
          iVar3 = uVar4 - 0x10000;
          puVar6 = puVar6 + 1;
          if (uVar4 < 0x10000) goto LAB_544628ba;
        }
        iVar3 = uVar4 - 0x10000;
        puVar6 = puVar6 + 1;
      } while (0xffff < uVar4);
    }
LAB_544628ba:
    _DAT_5449fdb8 = _DAT_5449fdb8 + -1;
    if (_DAT_5449fdb8 == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_5449fda4;
    unaff_ESI = unaff_ESI + DAT_5449fda8;
    in_EAX = in_EAX + _DAT_5449fd74;
    unaff_EBX = unaff_EBX + _DAT_5449fd7c;
    param_1 = param_1 + _DAT_5449fdb4;
    param_2 = DAT_544a0280 + _DAT_544a0284;
    _DAT_544a0264 = _DAT_544a0264 + 1;
    DAT_544a0280 = param_2;
  } while( true );
}


