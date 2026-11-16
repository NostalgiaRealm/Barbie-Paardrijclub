
/* ==== thunk_FUN_54477cc6 @ 54477c7c ==== 
 * signature: undefined __fastcall thunk_FUN_54477cc6(int param_1, int param_2)
 * body: 54477c7c-54477c7d
 * thunk to: FUN_54477cc6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_54477cc6(int param_1,int param_2)

{
  byte bVar1;
  int in_EAX;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  uint uVar4;
  int unaff_EBP;
  int iVar5;
  int unaff_ESI;
  int unaff_EDI;
  undefined2 *puVar6;
  
  do {
    iVar2 = in_EAX >> 0x10;
    iVar3 = (unaff_EBX >> 0x10) - iVar2;
    if (iVar3 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      iVar5 = unaff_EBP + 0x8000;
      iVar3 = iVar3 * 0x10000 + -0x10000;
      puVar6 = (undefined2 *)(unaff_EDI + iVar2 * 2);
      do {
        while( true ) {
          iVar2 = (*DAT_544a33b4)(param_2,param_1,unaff_ESI);
          bVar1 = *(byte *)(iVar2 + DAT_544a3320);
          uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),bVar1);
          if (bVar1 == DAT_544a336c) break;
          iVar2 = iVar5 >> 0x10;
          iVar5 = iVar5 + _DAT_544a324c;
          *puVar6 = *(undefined2 *)
                     (DAT_544a32b4 + (iVar2 + *(int *)(DAT_544a3324 + (uint)bVar1 * 4)) * 4);
          iVar3 = uVar4 - 0x10000;
          puVar6 = puVar6 + 1;
          if (uVar4 < 0x10000) goto LAB_54477d79;
        }
        iVar5 = iVar5 + _DAT_544a324c;
        iVar3 = uVar4 - 0x10000;
        puVar6 = puVar6 + 1;
      } while (0xffff < uVar4);
    }
LAB_54477d79:
    _DAT_544a32c0 = _DAT_544a32c0 + -1;
    if (_DAT_544a32c0 == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a32ac;
    unaff_ESI = unaff_ESI + DAT_544a32b0;
    in_EAX = in_EAX + _DAT_544a327c;
    unaff_EBX = unaff_EBX + _DAT_544a3284;
    param_1 = param_1 + _DAT_544a32bc;
    param_2 = DAT_544a33a4 + _DAT_544a33a8;
    unaff_EBP = DAT_544a323c + _DAT_544a3244;
    _DAT_544a3374 = _DAT_544a3374 + 1;
    DAT_544a323c = unaff_EBP;
    DAT_544a33a4 = param_2;
  } while( true );
}


